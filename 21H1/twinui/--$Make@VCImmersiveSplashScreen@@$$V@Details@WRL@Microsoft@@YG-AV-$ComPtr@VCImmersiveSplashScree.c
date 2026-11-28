/*
 * XREFs of ??$Make@VCImmersiveSplashScreen@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCImmersiveSplashScreen@@@12@XZ @ 0x103A7E07
 * Callers:
 *     ?CImmersiveSplashScreen_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x103A8066 (-CImmersiveSplashScreen_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISettingsProvider@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7EF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISet.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISplashScreen@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x103A7E9D (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UISplashScreen@@VFtmBase@23@@WRL@Micro.c)
 */

int *__thiscall Microsoft::WRL::Details::Make<CImmersiveSplashScreen,>(int *this)
{
  _DWORD *v2; // esi

  *this = 0;
  v2 = operator new(0x24u);
  if ( v2 )
  {
    memset(v2, 0, 0x24u);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreen,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreen,Microsoft::WRL::FtmBase>(v2);
    *v2 = &CImmersiveSplashScreen::`vftable'{for `ISplashScreen'};
    v2[1] = &CImmersiveSplashScreen::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v2[7] = 0;
    v2[8] = 0;
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISettingsProvider>::Release(*this);
    *this = (int)v2;
  }
  return this;
}
