/*
 * XREFs of ??$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AAPAUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCDCompDesktopThumbnail@@AAPAUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x1022B90F
 * Callers:
 *     ?CDCompDesktopThumbnail_CreateInstance@@YGJPAUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@ABU_GUID@@PAPAX@Z @ 0x1022C8CD (-CDCompDesktopThumbnail_CreateInstance@@YGJPAUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDCompThumbnail.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E13F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0CDCompDesktopThumbnail@@QAE@XZ @ 0x1022BF65 (--0CDCompDesktopThumbnail@@QAE@XZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@IAEKXZ @ 0x1022D333 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbs.c)
 *     ?RuntimeClassInitialize@CDCompDesktopThumbnail@@QAEJPAUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x1022DC97 (-RuntimeClassInitialize@CDCompDesktopThumbnail@@QAEJPAUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDComp.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompDesktopThumbnail,CDCompDesktopThumbnail,tagSIZE * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        CDCompDesktopThumbnail **a1,
        struct tagSIZE **a2,
        struct tagRECT *a3,
        HWND *a4,
        struct IDCompThumbnailParent **a5,
        struct ISwitchThumbnailDeviceManager **a6,
        struct ISwitchThumbnailFactory **a7)
{
  CDCompDesktopThumbnail *v9; // eax
  int v10; // edi
  CDCompDesktopThumbnail *v11; // esi

  *a1 = 0;
  v9 = (CDCompDesktopThumbnail *)operator new(0x180u);
  if ( !v9 )
    return -2147024882;
  v11 = CDCompDesktopThumbnail::CDCompDesktopThumbnail(v9);
  v10 = CDCompDesktopThumbnail::RuntimeClassInitialize(v11, *a2, a3, *a4, *a5, *a6, *a7);
  if ( v10 >= 0 )
  {
    if ( v11 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::InternalAddRef(v11);
    *a1 = v11;
    v10 = 0;
  }
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(v11);
  return v10;
}
