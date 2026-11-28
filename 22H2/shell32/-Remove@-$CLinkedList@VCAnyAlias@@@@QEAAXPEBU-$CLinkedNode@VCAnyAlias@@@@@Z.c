/*
 * XREFs of ?Remove@?$CLinkedList@VCAnyAlias@@@@QEAAXPEBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x1802A11C4
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18007D510 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18007EA50 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x180079274 (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     ?Remove@?$CLinkedWalk@VCAnyAlias@@@@QEAAPEAU?$CLinkedNode@VCAnyAlias@@@@XZ @ 0x1800C48DC (-Remove@-$CLinkedWalk@VCAnyAlias@@@@QEAAPEAU-$CLinkedNode@VCAnyAlias@@@@XZ.c)
 */

char __fastcall CLinkedList<CAnyAlias>::Remove(__int64 **a1)
{
  int v1; // eax
  __int64 v2; // r9
  __int64 **v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]

  v5 = 0LL;
  v4 = a1;
  while ( 1 )
  {
    LOBYTE(v1) = CLinkedWalk<CAnyAlias>::Step(&v4);
    if ( !v1 )
      break;
    if ( v5 == v2 )
    {
      LOBYTE(v1) = (unsigned __int8)CLinkedWalk<CAnyAlias>::Remove((__int64)&v4);
      return v1;
    }
  }
  return v1;
}
