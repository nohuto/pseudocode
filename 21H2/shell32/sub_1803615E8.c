/*
 * XREFs of sub_1803615E8 @ 0x1803615E8
 * Callers:
 *     sub_180360660 @ 0x180360660 (sub_180360660.c)
 *     sub_180360E48 @ 0x180360E48 (sub_180360E48.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 */

__int64 __fastcall sub_1803615E8(__int64 a1, const WCHAR *a2, int a3)
{
  *(_DWORD *)(a1 + 56) = a3;
  return (unsigned int)sub_180048740((volatile __int64 *)(a1 + 16), a2) == 0 ? 0x8007000E : 0;
}
