## WSL中环境配置访问外网

-  WSL 1 够通过 Clash Verge 的 127.0.0.1:7897 访问 GitHub配置。
```bash
nano ~/.bashrc
#追后追加
# Clash Verge Proxy
export http_proxy="http://127.0.0.1:7897"
export https_proxy="http://127.0.0.1:7897"
export HTTP_PROXY="$http_proxy"
export HTTPS_PROXY="$https_proxy"
#保存后执行
source ~/.bashrc
#测试
curl -I -x http://127.0.0.1:7897 https://github.com
```
- 给 Git 设置代理
```bash
git config --global http.proxy http://127.0.0.1:7897
git config --global https.proxy http://127.0.0.1:7897
#测试
git ls-remote https://github.com/falconluck/ccode.git
```