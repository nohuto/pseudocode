/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AAPAUIEnterpriseChromeManagerInternal@@AAPAUIBadgeWindow@@@Details@WRL@Microsoft@@YGJPAPAUIBadgeWindowController@@AAPAUIEnterpriseChromeManagerInternal@@AAPAUIBadgeWindow@@@Z @ 0x1023C194
 * Callers:
 *     ?BadgeWindowController_CreateInstance@@YGJPAUIEnterpriseChromeManagerInternal@@PAUIBadgeWindow@@ABU_GUID@@PAPAX@Z @ 0x1023CA13 (-BadgeWindowController_CreateInstance@@YGJPAUIEnterpriseChromeManagerInternal@@PAUIBadgeWindow@@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@123@ABU_GUID@@PAPAX@Z @ 0x1023C0A5 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowCon.c)
 *     ??0BadgeWindowController@@QAE@XZ @ 0x1023C38F (--0BadgeWindowController@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1023E1F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBad_ea_1023E1F0.c)
 *     ?RuntimeClassInitialize@BadgeWindowController@@QAEJPAUIEnterpriseChromeManagerInternal@@PAUIBadgeWindow@@@Z @ 0x1023E264 (-RuntimeClassInitialize@BadgeWindowController@@QAEJPAUIEnterpriseChromeManagerInternal@@PAUIBadg.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindowController,IBadgeWindowController,IEnterpriseChromeManagerInternal * &,IBadgeWindow * &>(
        _DWORD *a1,
        struct IEnterpriseChromeManagerInternal **a2,
        struct IBadgeWindow **a3)
{
  BadgeWindowController *v5; // eax
  int v6; // edi
  BadgeWindowController *v7; // esi

  *a1 = 0;
  v5 = (BadgeWindowController *)operator new(0xECu);
  if ( !v5 )
    return -2147024882;
  v7 = BadgeWindowController::BadgeWindowController(v5);
  v6 = BadgeWindowController::RuntimeClassInitialize(v7, *a2, *a3);
  if ( v6 >= 0 )
    v6 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>>(
           (int)v7,
           &_GUID_201e9247_df5b_4de9_93e9_1002d6a28bbb,
           a1);
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(v7);
  return v6;
}
