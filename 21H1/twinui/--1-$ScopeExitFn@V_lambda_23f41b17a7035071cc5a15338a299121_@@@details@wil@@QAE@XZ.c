/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_23f41b17a7035071cc5a15338a299121_@@@details@wil@@QAE@XZ @ 0x1012FF42
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AAE?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@PAUHSTRING__@@PBG1KKPAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x101E3560 (-InnerActivate@DesktopAppXActivator@@AAE-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resou.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A0080 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?NotifyLicensingActivationFailure@DesktopAppXActivator@@AAEXPBG@Z @ 0x101E3DEF (-NotifyLicensingActivationFailure@DesktopAppXActivator@@AAEXPBG@Z.c)
 */

unsigned int __thiscall wil::details::ScopeExitFn<_lambda_23f41b17a7035071cc5a15338a299121_>::~ScopeExitFn<_lambda_23f41b17a7035071cc5a15338a299121_>(
        void *this)
{
  const unsigned __int16 *StringRawBuffer; // eax
  DesktopAppXActivator *v3; // ecx
  unsigned int result; // eax

  if ( *((_BYTE *)this + 12) )
  {
    *((_BYTE *)this + 12) = 0;
    if ( (*(_BYTE *)this & 0x40) == 0 )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(*((_DWORD *)this + 2) + 60), 0);
      DesktopAppXActivator::NotifyLicensingActivationFailure(v3, StringRawBuffer);
    }
  }
  result = *((_DWORD *)this + 2);
  if ( result )
  {
    *((_DWORD *)this + 2) = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
