/*
 * XREFs of ?QueryInterface@CInputHostLayout@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x1015CCD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CInputHostLayout::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>::QueryInterface(
           a1 - 16,
           a2,
           a3);
}
