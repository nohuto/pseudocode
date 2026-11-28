/*
 * XREFs of D3D11CreateDeviceAndSwapChain @ 0x18012F6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall D3D11CreateDeviceAndSwapChain(
        IDXGIAdapter *pAdapter,
        D3D_DRIVER_TYPE DriverType,
        HMODULE Software,
        UINT Flags,
        const D3D_FEATURE_LEVEL *pFeatureLevels,
        UINT FeatureLevels,
        UINT SDKVersion,
        const DXGI_SWAP_CHAIN_DESC *pSwapChainDesc,
        IDXGISwapChain **ppSwapChain,
        ID3D11Device **ppDevice,
        D3D_FEATURE_LEVEL *pFeatureLevel,
        ID3D11DeviceContext **ppImmediateContext)
{
  if ( ppSwapChain )
    *ppSwapChain = 0LL;
  if ( ppDevice )
    *ppDevice = 0LL;
  if ( pFeatureLevel )
    *pFeatureLevel = 0;
  if ( ppImmediateContext )
    *ppImmediateContext = 0LL;
  return -2147024769;
}
