/*
 * XREFs of ??$MakeAndInitialize@VModalExperienceDialog@@V1@PEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceDialog@@$$QEAPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Z @ 0x1802AE38C
 * Callers:
 *     ??$MakeAndInitialize@VModalExperienceDialog@@V1@PEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@@012@$$QEAPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Z @ 0x1802AE4A4 (--$MakeAndInitialize@VModalExperienceDialog@@V1@PEAVModalWindowExperienceManager@@A_ea_1802AE4A4.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18012DE98 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0ModalExperienceDialog@@QEAA@XZ @ 0x1802B029C (--0ModalExperienceDialog@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAXPEAVModalExperienceDialog@@@Z @ 0x1802B2A70 (-Attach@-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAXPEAVModalExperienceDialog@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802B6FA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V-$Ch_ea_1802B6FA0.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x1802B7628 (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceDialog,ModalExperienceDialog,ModalWindowExperienceManager *,std::shared_ptr<ViewInfoAuto> &,enum ModalExperienceDialogConfigFlags &>(
        ModalExperienceDialog **a1)
{
  ModalExperienceDialog *v2; // rax
  int v3; // edi
  ModalExperienceDialog *v4; // rax
  ModalExperienceDialog *v5; // rbx
  volatile int *v6; // rdx
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  ModalExperienceDialog *v10; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (ModalExperienceDialog *)operator new(0x138uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = ModalExperienceDialog::ModalExperienceDialog(v2);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<ModalExperienceDialog>::Attach(&v10, v4);
    v5 = v10;
    v3 = ModalExperienceDialog::RuntimeClassInitialize(v10);
    if ( v3 >= 0 )
    {
      if ( v5 )
      {
        v7 = *((_QWORD *)v5 + 20);
        while ( v7 >= 0 )
        {
          if ( (_DWORD)v7 != 0x7FFFFFFF )
          {
            v8 = v7;
            v7 = _InterlockedCompareExchange64((volatile signed __int64 *)v5 + 20, v7 + 1, v7);
            if ( v8 != v7 )
              continue;
          }
          goto LABEL_11;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v7 + 16), v6);
LABEL_11:
        v5 = v10;
      }
      *a1 = v5;
      v3 = 0;
    }
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase>::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
