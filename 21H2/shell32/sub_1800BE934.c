/*
 * XREFs of sub_1800BE934 @ 0x1800BE934
 * Callers:
 *     sub_18009AC5C @ 0x18009AC5C (sub_18009AC5C.c)
 *     sub_1800BE758 @ 0x1800BE758 (sub_1800BE758.c)
 *     sub_1801F95E8 @ 0x1801F95E8 (sub_1801F95E8.c)
 *     sub_18029BCB0 @ 0x18029BCB0 (sub_18029BCB0.c)
 *     sub_18029BE80 @ 0x18029BE80 (sub_18029BE80.c)
 *     sub_1803B3514 @ 0x1803B3514 (sub_1803B3514.c)
 *     sub_1803D4DC0 @ 0x1803D4DC0 (sub_1803D4DC0.c)
 *     sub_180534750 @ 0x180534750 (sub_180534750.c)
 *     sub_18053ED18 @ 0x18053ED18 (sub_18053ED18.c)
 *     sub_18054267C @ 0x18054267C (sub_18054267C.c)
 *     sub_18054C730 @ 0x18054C730 (sub_18054C730.c)
 * Callees:
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 */

__int64 __fastcall sub_1800BE934(IUnknown *a1, const ITEMIDLIST *a2, LPITEMIDLIST *a3)
{
  int v5; // ebx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = SHGetIDListFromObject(a1, &ppidl);
  if ( v5 >= 0 )
  {
    v5 = sub_18008A634(ppidl, a2, a3);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v5;
}
