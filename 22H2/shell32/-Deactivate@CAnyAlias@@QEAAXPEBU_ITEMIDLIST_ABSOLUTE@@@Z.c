/*
 * XREFs of ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18001B57C
 * Callers:
 *     ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18001B4F4 (-ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18007D510 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x1800B213C (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 * Callees:
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18007543C (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18007AAEC (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x180080100 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?ShouldReceiveInterrupt@CAnyAlias@@AEAA_NXZ @ 0x1800C7CD0 (-ShouldReceiveInterrupt@CAnyAlias@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CAnyAlias::Deactivate(const struct _ITEMIDLIST_ABSOLUTE **this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v4; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v5; // rsi

  v4 = 0;
  if ( ((_BYTE)this[13] & 1) != 0 && CAnyAlias::ShouldReceiveInterrupt((CAnyAlias *)this) )
  {
    v5 = TranslateAliasWithEvent(0, a2, this[11], this[1]);
    CoTaskMemFree(0LL);
    if ( v5 )
      CChangeNotify::ReleaseInterruptSource(this[6], v5);
    CoTaskMemFree(v5);
  }
  if ( (*((_DWORD *)this + 21))-- == 1 )
  {
    CChangeNotify::SetFlush(this[6], 2LL);
    LOBYTE(v4) = *((_DWORD *)this + 28) == 0;
    *((_DWORD *)this + 10) = v4;
  }
}
