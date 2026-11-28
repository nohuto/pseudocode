/*
 * XREFs of ??0ApplicationIdentityInfo@@QAE@PAUHSTRING__@@PBG11KKPAUIInspectable@@@Z @ 0x101E20F4
 * Callers:
 *     ??$Make@VApplicationIdentityInfo@@AAPAUHSTRING__@@AAY0EC@GAAY0IA@GAAY0EB@GAAKAAKAAPAUIInspectable@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VApplicationIdentityInfo@@@12@AAPAUHSTRING__@@AAY0EC@GAAY0IA@GAAY0EB@GAAK4AAPAUIInspectable@@@Z @ 0x101E1C89 (--$Make@VApplicationIdentityInfo@@AAPAUHSTRING__@@AAY0EC@GAAY0IA@GAAY0EB@GAAKAAKAAPAUIInspectabl.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 *     ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x100A952B (--$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x101E2094 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UI_ea_101E2094.c)
 *     ??4?$ComPtr@UIInspectable@@@WRL@Microsoft@@QAEAAV012@PAUIInspectable@@@Z @ 0x101E250B (--4-$ComPtr@UIInspectable@@@WRL@Microsoft@@QAEAAV012@PAUIInspectable@@@Z.c)
 */

ApplicationIdentityInfo *__thiscall ApplicationIdentityInfo::ApplicationIdentityInfo(
        ApplicationIdentityInfo *this,
        HSTRING a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        unsigned int a7,
        struct IInspectable *a8)
{
  void *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-20h]
  const char *v12; // [esp+4h] [ebp-1Ch]
  int v13; // [esp+8h] [ebp-18h]
  void *retaddr; // [esp+24h] [ebp+4h]

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &ApplicationIdentityInfo::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 5) = &ApplicationIdentityInfo::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 6) = &ApplicationIdentityInfo::`vftable'{for `IApplicationIdentityInfo'};
  *((_DWORD *)this + 7) = &ApplicationIdentityInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  v9 = (void *)Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 14, &a2);
  if ( (int)v9 >= 0 )
    goto LABEL_3;
  while ( 1 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp",
      v9,
      v11,
      v12,
      v13);
LABEL_3:
    v9 = (void *)Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                   (HSTRING *)this + 13,
                   (const WCHAR **)&a3,
                   (int)this);
    if ( (int)v9 >= 0 )
    {
      v9 = (void *)Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                     (HSTRING *)this + 15,
                     (const WCHAR **)&a4,
                     (int)this);
      if ( (int)v9 >= 0 )
      {
        v9 = (void *)Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                       (HSTRING *)this + 16,
                       (const WCHAR **)&a5,
                       (int)this);
        if ( (int)v9 >= 0 )
          break;
      }
    }
  }
  Microsoft::WRL::ComPtr<IInspectable>::operator=(a8);
  *((_DWORD *)this + 18) = a6;
  *((_DWORD *)this + 19) = a7;
  return this;
}
