/*
 * XREFs of _anonymous_namespace_::IsItemPlayable @ 0x69A9A8D8
 * Callers:
 *     ?FoundItem@CVerbWalkCallback@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A98730 (-FoundItem@CVerbWalkCallback@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?_CanPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAHW4WALK_CB_FLAGS@@@Z @ 0x69A9C03F (-_CanPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAHW4WALK_CB_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall anonymous_namespace_::IsItemPlayable(int a1, int a2, int a3)
{
  int v3; // eax
  char v4; // cl
  int v5; // edx
  int v6; // edx

  v3 = 2;
  v4 = 1;
  v5 = a2 - 2;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 != 1 )
        return 0;
      v3 = 4;
    }
  }
  else
  {
    v3 = 1;
  }
  if ( (v3 & a3) == 0 )
    return 0;
  return v4;
}
