/*
 * XREFs of ?GetTimestampFromPidl@@YGJPBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PAU_FILETIME@@@Z @ 0x699A001A
 * Callers:
 *     ?_NextPidlFromStream@CPinnedListEnum@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69916A99 (-_NextPidlFromStream@CPinnedListEnum@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsExpiredTombstone@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699A0D36 (-IsExpiredTombstone@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_PhysicalPositionFromLogicalPosition@CPinList@@AAEHH@Z @ 0x699A1F05 (-_PhysicalPositionFromLogicalPosition@CPinList@@AAEHH@Z.c)
 *     ?GetPinTimeForPinnedItem@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_FILETIME@@@Z @ 0x69C38D2D (-GetPinTimeForPinnedItem@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_FILETIME@@@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x6992B8A9 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __fastcall GetTimestampFromPidl(const ITEMIDLIST *a1, int a2, int a3)
{
  const struct _HIDDENITEMID *v3; // eax
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  *(_DWORD *)a3 = 0;
  *(_DWORD *)(a3 + 4) = 0;
  v3 = ILFindHiddenIDOn(a2, a1, (const struct _ITEMIDLIST_RELATIVE *)a3, (int)a1);
  if ( !v3 )
    return -2147023728;
  if ( *(_WORD *)v3 < 0x10u || *((_WORD *)v3 + 1) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"Shell\\inc\\PinningTimeHelpers.h",
      (void *)0x8000FFFF,
      v5,
      v6,
      savedregs);
    return -2147418113;
  }
  else
  {
    *(_DWORD *)a3 = *((_DWORD *)v3 + 2);
    *(_DWORD *)(a3 + 4) = *((_DWORD *)v3 + 3);
    return 0;
  }
}
