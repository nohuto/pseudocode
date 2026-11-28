/*
 * XREFs of ?Deactivate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB3331
 * Callers:
 *     ?RemoveAlias@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAVCAnyAlias@@@Z @ 0x698D1AFC (-RemoveAlias@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAVCAnyAlias@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z @ 0x69942050 (-_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z.c)
 * Callees:
 *     ?TranslateAliasWithEvent@@YGPAU_ITEMIDLIST_ABSOLUTE@@JPBU1@00@Z @ 0x6993EB50 (-TranslateAliasWithEvent@@YGPAU_ITEMIDLIST_ABSOLUTE@@JPBU1@00@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699454E9 (-ReleaseInterruptSource@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetFlush@CChangeNotify@@QAEXW4FLUSH@@@Z @ 0x69946738 (-SetFlush@CChangeNotify@@QAEXW4FLUSH@@@Z.c)
 *     ?ShouldReceiveInterrupt@CAnyAlias@@AAE_NXZ @ 0x69961635 (-ShouldReceiveInterrupt@CAnyAlias@@AAE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CAnyAlias::Deactivate(CAnyAlias *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  struct _ITEMIDLIST_ABSOLUTE *v3; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v5; // [esp+0h] [ebp-24h]
  const struct _ITEMIDLIST_ABSOLUTE *v6; // [esp+4h] [ebp-20h]

  if ( (*((_BYTE *)this + 64) & 1) != 0
    && CAnyAlias::ShouldReceiveInterrupt((struct IShellFolder *)this, (unsigned int)a2) )
  {
    v3 = TranslateAliasWithEvent(
           (unsigned __int16 *)a2,
           0,
           *((_DWORD *)this + 14),
           *((const ITEMIDLIST **)this + 1),
           v5,
           v6);
    CoTaskMemFree(0);
    if ( v3 )
      CChangeNotify::ReleaseInterruptSource(*((CIDLNode ***)this + 7), v3);
    CoTaskMemFree(v3);
  }
  if ( (*((_DWORD *)this + 13))-- == 1 )
  {
    CChangeNotify::SetFlush(*((_DWORD *)this + 7), 2);
    *((_DWORD *)this + 6) = *((_DWORD *)this + 18) == 0;
  }
}
