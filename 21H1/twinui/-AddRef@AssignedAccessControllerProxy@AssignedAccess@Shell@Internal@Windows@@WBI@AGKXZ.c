/*
 * XREFs of ?AddRef@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WBI@AGKXZ @ 0x101571C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::AddRef(int a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::IAsyncAction,Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::AsyncCausalityOptions<&unsigned short const * const c_gammaFlashAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>>::AddRef((volatile signed __int32 *)(a1 - 24));
}
