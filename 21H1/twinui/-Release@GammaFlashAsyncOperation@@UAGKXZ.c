/*
 * XREFs of ?Release@GammaFlashAsyncOperation@@UAGKXZ @ 0x10273260
 * Callers:
 *     ?Release@GammaFlashAsyncOperation@@W3AGKXZ @ 0x1015C7C0 (-Release@GammaFlashAsyncOperation@@W3AGKXZ.c)
 *     ?Release@GammaFlashAsyncOperation@@W7AGKXZ @ 0x1015C7D0 (-Release@GammaFlashAsyncOperation@@W7AGKXZ.c)
 *     ?Release@GammaFlashAsyncOperation@@WDE@AGKXZ @ 0x1015C7E0 (-Release@GammaFlashAsyncOperation@@WDE@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall GammaFlashAsyncOperation::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::IAsyncAction,Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::AsyncCausalityOptions<&unsigned short const * const c_gammaFlashAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>>::Release(this);
}
