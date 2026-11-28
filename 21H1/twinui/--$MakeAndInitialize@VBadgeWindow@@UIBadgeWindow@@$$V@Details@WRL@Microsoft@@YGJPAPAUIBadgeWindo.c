/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@$$V@Details@WRL@Microsoft@@YGJPAPAUIBadgeWindow@@@Z @ 0x1023A9AD
 * Callers:
 *     ?BadgeWindow_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x1023AC52 (-BadgeWindow_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindow@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindow@@@123@ABU_GUID@@PAPAX@Z @ 0x1023A943 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindow@@@.c)
 *     ??0BadgeWindow@@QAE@XZ @ 0x1023AA1C (--0BadgeWindow@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindow@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1023B930 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindow@@@D.c)
 *     ?RuntimeClassInitialize@BadgeWindow@@QAEJXZ @ 0x1023B983 (-RuntimeClassInitialize@BadgeWindow@@QAEJXZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindow,IBadgeWindow,>(_DWORD *this)
{
  BadgeWindow *v2; // eax
  int v3; // edi
  BadgeWindow *v4; // esi

  *this = 0;
  v2 = (BadgeWindow *)operator new(0x64u);
  if ( !v2 )
    return -2147024882;
  v4 = BadgeWindow::BadgeWindow(v2);
  v3 = BadgeWindow::RuntimeClassInitialize(v4);
  if ( v3 >= 0 )
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindow>>(
           (int)v4,
           &_GUID_5389764d_10e4_4a60_b8e4_426cc6da19e2,
           this);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindow>::Release(v4);
  return v3;
}
