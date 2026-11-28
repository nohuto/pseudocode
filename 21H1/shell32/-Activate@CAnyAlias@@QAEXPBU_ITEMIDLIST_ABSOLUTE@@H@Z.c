/*
 * XREFs of ?Activate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x699615C2
 * Callers:
 *     ?ActivateAliases@CChangeNotify@@QAEXHPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x6993A232 (-ActivateAliases@CChangeNotify@@QAEXHPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AAEHPAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x6993FDB0 (-_InsertAlias@CChangeNotify@@AAEHPAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     ?AddInterruptSource@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z @ 0x6993BEEF (-AddInterruptSource@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z.c)
 *     ?TranslateAliasWithEvent@@YGPAU_ITEMIDLIST_ABSOLUTE@@JPBU1@00@Z @ 0x6993EB50 (-TranslateAliasWithEvent@@YGPAU_ITEMIDLIST_ABSOLUTE@@JPBU1@00@Z.c)
 *     ?ShouldReceiveInterrupt@CAnyAlias@@AAE_NXZ @ 0x69961635 (-ShouldReceiveInterrupt@CAnyAlias@@AAE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CAnyAlias::Activate(CAnyAlias *this, const struct _ITEMIDLIST_ABSOLUTE *a2, int a3)
{
  bool v4; // zf
  struct _ITEMIDLIST_ABSOLUTE *v5; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v6; // [esp+0h] [ebp-28h]
  const struct _ITEMIDLIST_ABSOLUTE *v7; // [esp+4h] [ebp-24h]

  v4 = (*((_BYTE *)this + 64) & 1) == 0;
  *((_DWORD *)this + 6) = 0;
  if ( !v4 && CAnyAlias::ShouldReceiveInterrupt((struct IShellFolder *)this) )
  {
    v5 = TranslateAliasWithEvent(
           (unsigned __int16 *)a2,
           0,
           *((_DWORD *)this + 14),
           *((const ITEMIDLIST **)this + 1),
           v6,
           v7);
    CoTaskMemFree(0);
    if ( v5 )
      CChangeNotify::AddInterruptSource(*((CChangeNotify **)this + 7), v5, a3, 0);
    CoTaskMemFree(v5);
  }
  ++*((_DWORD *)this + 13);
}
