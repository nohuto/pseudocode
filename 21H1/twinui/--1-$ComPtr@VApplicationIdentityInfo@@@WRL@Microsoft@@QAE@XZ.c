/*
 * XREFs of ??1?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QAE@XZ @ 0x101E21F2
 * Callers:
 *     ??$Make@VApplicationIdentityInfo@@AAPAUHSTRING__@@AAY0EC@GAAY0IA@GAAY0EB@GAAKAAKAAPAUIInspectable@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VApplicationIdentityInfo@@@12@AAPAUHSTRING__@@AAY0EC@GAAY0IA@GAAY0EB@GAAK4AAPAUIInspectable@@@Z @ 0x101E1C89 (--$Make@VApplicationIdentityInfo@@AAPAUHSTRING__@@AAY0EC@GAAY0IA@GAAY0EB@GAAKAAKAAPAUIInspectabl.c)
 *     ?Create@ApplicationIdentityInfo@@SG?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PAUHSTRING__@@KKPAUIInspectable@@@Z @ 0x101E2A2C (-Create@ApplicationIdentityInfo@@SG-AV-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PAUHSTR.c)
 *     ?InnerActivate@DesktopAppXActivator@@AAE?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@PAUHSTRING__@@PBG1KKPAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x101E3560 (-InnerActivate@DesktopAppXActivator@@AAE-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resou.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A0080 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 */

unsigned int __thiscall Microsoft::WRL::ComPtr<ApplicationIdentityInfo>::~ComPtr<ApplicationIdentityInfo>(
        unsigned int *this)
{
  unsigned int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
