/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@WDM@AGJPAKPAPAU_GUID@@@Z @ 0x1015AE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::GetIids(
        int a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return CShellExperienceManagerFactory::GetIids((CShellExperienceManagerFactory *)(a1 - 60), a2, a3);
}
