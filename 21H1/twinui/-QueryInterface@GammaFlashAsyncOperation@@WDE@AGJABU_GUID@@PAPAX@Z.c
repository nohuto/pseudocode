/*
 * XREFs of ?QueryInterface@GammaFlashAsyncOperation@@WDE@AGJABU_GUID@@PAPAX@Z @ 0x1015C650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall GammaFlashAsyncOperation::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::IAsyncAction,Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::AsyncCausalityOptions<&unsigned short const * const c_gammaFlashAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>>::QueryInterface(
           a1 - 52,
           a2,
           a3);
}
