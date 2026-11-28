/*
 * XREFs of ?ILIsEqualOrBothNull@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x180105200
 * Callers:
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x180076C04 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 * Callees:
 *     ILIsEqual @ 0x1800792B0 (ILIsEqual.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800793E8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     memcmp_0 @ 0x18015145B (memcmp_0.c)
 */

BOOL __fastcall ILIsEqualOrBothNull(const ITEMIDLIST *Buf1, const ITEMIDLIST *a2, int a3)
{
  int v3; // ebx
  unsigned int v6; // ebp
  unsigned int *v7; // rdx

  v3 = 0;
  if ( !Buf1 || !a2 )
  {
    LOBYTE(v3) = Buf1 == a2;
    return v3;
  }
  if ( a3 )
  {
    v6 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)Buf1, 0LL);
    if ( v6 == (unsigned int)ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)a2, v7) )
      return memcmp_0(Buf1, a2, v6) == 0;
    return v3;
  }
  return ILIsEqual(Buf1, a2);
}
