/*
 * XREFs of ??$MakeAndInitialize@VModalExperienceDialog@@V1@PAVModalWindowExperienceManager@@AAV?$shared_ptr@UViewInfoAuto@@@std@@AAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YGJPAPAVModalExperienceDialog@@$$QAPAVModalWindowExperienceManager@@AAV?$shared_ptr@UViewInfoAuto@@@std@@AAW4ModalExperienceDialogConfigFlags@@@Z @ 0x102C9178
 * Callers:
 *     ??$MakeAndInitialize@VModalExperienceDialog@@V1@PAVModalWindowExperienceManager@@AAV?$shared_ptr@UViewInfoAuto@@@std@@AAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@@012@$$QAPAVModalWindowExperienceManager@@AAV?$shared_ptr@UViewInfoAuto@@@std@@AAW4ModalExperienceDialogConfigFlags@@@Z @ 0x102C91FA (--$MakeAndInitialize@VModalExperienceDialog@@V1@PAVModalWindowExperienceManager@@AAV_ea_102C91FA.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x102220C0 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V-$ChainLin.c)
 *     ??0ModalExperienceDialog@@QAE@XZ @ 0x102CA5BB (--0ModalExperienceDialog@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x102CECD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V-$Cha_ea_102CECD0.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QAEJPAVModalWindowExperienceManager@@AAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x102CEF70 (-RuntimeClassInitialize@ModalExperienceDialog@@QAEJPAVModalWindowExperienceManager@@AAV-$shared_.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceDialog,ModalExperienceDialog,ModalWindowExperienceManager *,std::shared_ptr<ViewInfoAuto> &,enum ModalExperienceDialogConfigFlags &>(
        volatile signed __int32 **a1,
        _DWORD *a2,
        int a3,
        _DWORD *a4)
{
  ModalExperienceDialog *v6; // eax
  int v7; // edi
  volatile signed __int32 *v8; // esi

  *a1 = 0;
  v6 = (ModalExperienceDialog *)operator new(0xA8u);
  if ( !v6 )
    return -2147024882;
  v8 = (volatile signed __int32 *)ModalExperienceDialog::ModalExperienceDialog(v6);
  v7 = ModalExperienceDialog::RuntimeClassInitialize(*a2, a3, *a4);
  if ( v7 >= 0 )
  {
    if ( v8 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase>::InternalAddRef(v8);
    *a1 = v8;
    v7 = 0;
  }
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase>::Release(v8);
  return v7;
}
