/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@WEM@AGJPAKPAPAU_GUID@@@Z @ 0x10157210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy,IPrivilegedOperationsConsumer>::GetIids(
        int a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetIids(
           (Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *)(a1 - 76),
           a2,
           a3);
}
