/*
 * XREFs of ??$Make@VApplicationIdentityInfo@@AAPAUHSTRING__@@AAY0EC@GAAY0IA@GAAY0EB@GAAKAAKAAPAUIInspectable@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VApplicationIdentityInfo@@@12@AAPAUHSTRING__@@AAY0EC@GAAY0IA@GAAY0EB@GAAK4AAPAUIInspectable@@@Z @ 0x101E1C89
 * Callers:
 *     ?Create@ApplicationIdentityInfo@@SG?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PAUHSTRING__@@KKPAUIInspectable@@@Z @ 0x101E2A2C (-Create@ApplicationIdentityInfo@@SG-AV-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PAUHSTR.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A0080 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0ApplicationIdentityInfo@@QAE@PAUHSTRING__@@PBG11KKPAUIInspectable@@@Z @ 0x101E20F4 (--0ApplicationIdentityInfo@@QAE@PAUHSTRING__@@PBG11KKPAUIInspectable@@@Z.c)
 */

int *__fastcall Microsoft::WRL::Details::Make<ApplicationIdentityInfo,HSTRING__ * &,unsigned short (&)[66],unsigned short (&)[128],unsigned short (&)[65],unsigned long &,unsigned long &,IInspectable * &>(
        int *a1,
        HSTRING *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int *a6,
        unsigned int *a7,
        struct IInspectable **a8)
{
  ApplicationIdentityInfo *v10; // eax
  ApplicationIdentityInfo *v11; // edi

  *a1 = 0;
  v10 = (ApplicationIdentityInfo *)operator new(0x50u);
  if ( v10 )
  {
    v11 = ApplicationIdentityInfo::ApplicationIdentityInfo(v10, *a2, a3, a4, a5, *a6, *a7, *a8);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release(*a1);
    *a1 = (int)v11;
  }
  return a1;
}
