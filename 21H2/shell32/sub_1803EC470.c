/*
 * XREFs of sub_1803EC470 @ 0x1803EC470
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803EE0E8 @ 0x1803EE0E8 (sub_1803EE0E8.c)
 */

__int64 __fastcall sub_1803EC470(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = sub_1803EE0E8(a1 - 112, 0LL);
  if ( (int)result >= 0 )
    return STORAGE_SHCreateShellItemArrayFromIDLists(1LL, a1 + 32, a2);
  return result;
}
