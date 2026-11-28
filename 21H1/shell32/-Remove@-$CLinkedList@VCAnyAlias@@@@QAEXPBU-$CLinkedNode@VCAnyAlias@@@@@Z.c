/*
 * XREFs of ?Remove@?$CLinkedList@VCAnyAlias@@@@QAEXPBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x69AB4135
 * Callers:
 *     ?_InsertAlias@CChangeNotify@@AAEHPAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x6993FDB0 (-_InsertAlias@CChangeNotify@@AAEHPAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z @ 0x69942050 (-_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z.c)
 * Callees:
 *     ?Remove@?$CLinkedWalk@VCAnyAlias@@@@QAEPAU?$CLinkedNode@VCAnyAlias@@@@XZ @ 0x698E7859 (-Remove@-$CLinkedWalk@VCAnyAlias@@@@QAEPAU-$CLinkedNode@VCAnyAlias@@@@XZ.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ @ 0x699365AD (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ.c)
 */

int __thiscall CLinkedList<CAnyAlias>::Remove(int *this, int a2)
{
  int result; // eax
  unsigned int **v3; // ecx
  int *v4; // [esp+4h] [ebp-8h] BYREF
  int v5; // [esp+8h] [ebp-4h]

  v5 = 0;
  v4 = this;
  while ( 1 )
  {
    result = CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v4);
    if ( !result )
      break;
    if ( v5 == a2 )
      return CLinkedWalk<CAnyAlias>::Remove(v3);
  }
  return result;
}
