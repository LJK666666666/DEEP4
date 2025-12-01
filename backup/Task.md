# 实验4 图像生成网络

## 1.1 实验要求

1. 开发环境为 Ubuntu 18.04 和 PyTorch 1.8.2。
2. 按照实验具体要求对网络进行修改，以提高网络的性能。
3. 使用指定的数据集进行网络的训练。
4. 保存实验结果，包括关键实验参数、最终模型、运行截图。
5. 提交一份针对该实验的报告，格式参照 markdown 模板。

## 1.2 实验步骤

1. 选择原生 GAN 和 Auxiliary Classifier GAN，要求看懂相关复现代码，代码可以在 GitHub 上查找。  
   代码地址：https://github.com/eriklindernoren/PyTorch-GAN  
   也可以直接使用资料里的 `PyTorch-GAN-master`。
2. 使用 MNIST 手写数字数据集对网络进行训练（PyTorch 有语句可下载 MNIST 数据集，也可以将实验资料里的 `data` 文件夹与 `PyTorch-GAN-master` 文件夹放在同级目录下使用）。
3. 修改 `acgan.py` 文件：
   - 添加 `import matplotlib.pyplot as plt`
   - 第 130、133 行：下载以及读取数据集目录改为 `"../data/mnist"`
   - 第 17 行：保存结果名改为 `images_acgan`
   - 第 160 行：`"images/%d.png"` 改为 `"images_acgan/%d.png"`
   - 第 164 行：`#training` 标志后加入：

     ```python
     G_loss = []
     D_loss = []
     ACC = []
     x = []
     count = 0
     ```

   - 第一个 `for` 循环与第二个 `for` 循环之间加入：

     ```python
     lossd = 0
     lossg = 0
     acc = 0
     ```

   - 最后一行添加：

     ```python
     lossg += float(g_loss.item())
     acc += d_acc
     ```

     注意要与 `if` 对齐；

   - 接着添加：

     ```python
     lossd /= len(dataloader)
     lossg /= len(dataloader)
     acc /= len(dataloader)
     D_loss.append(float(lossd))
     G_loss.append(float(lossg))
     ACC.append(d_acc)
     count += 1
     x.append(count)
     ```

     注意要与第二个 `for` 循环对齐；

   - 最后添加 loss 图像显示：

     ```python
     plt.plot(x, D_loss, color="green")
     plt.plot(x, G_loss, color="red")
     plt.plot(x, ACC, color="blue")
     plt.legend(labels=('D_Loss', 'G_Loss', 'ACC'))
     plt.savefig("loss_acgan.png")
     plt.show()
     plt.close()
     ```

     与第一个 `for` 循环对齐；

   - 注意 `batchsize` 选取，默认值为 64，可以自行选择，观察不同 `batchsize` 下的图像生成效果以及 loss 曲线。选取不同 `batchsize` 时，保存图片的文件夹最好不同，否则会覆盖，同时 loss 曲线图像的名称也不要相同。

4. 训练模型：

   ```bash
   python3 implementations/acgan/acgan.py
   ```

5. 修改 `gan.py` 文件：
   - 与修改 `acgan.py` 类似；
   - 只需要去掉：

     ```python
     ACC = []
     acc = 0
     plt.plot(x, ACC, color="blue")
     ```

   - 删除 `plt.legend(labels=('D_Loss', 'G_Loss', 'ACC'))` 中的 `,'ACC'`；
   - `batchsize` 默认值为 64，可自行选择，观察不同 `batchsize` 下的图像生成效果以及 loss 曲线；
   - 重复步骤 4。

6. 使用 Qt 对网络模型进行集成：
   (1) 使用 Qt 完成网络模型的调用。
   (2) 所设计的 Qt 界面支持 GAN 网络和 ACGAN 网络图片以及 loss 图像显示等功能。
