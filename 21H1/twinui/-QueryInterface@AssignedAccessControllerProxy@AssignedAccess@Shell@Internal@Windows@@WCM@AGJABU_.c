/*
 * XREFs of ?QueryInterface@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WCM@AGJABU_GUID@@PAPAX@Z @ 0x10157280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::QueryInterface(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy,IPrivilegedOperationsConsumer>::QueryInterface(
           a1 - 44,
           a2,
           a3);
}
