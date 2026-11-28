/*
 * XREFs of sub_1803BB770 @ 0x1803BB770
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803B32A4 @ 0x1803B32A4 (sub_1803B32A4.c)
 */

__int64 __fastcall sub_1803BB770(const WCHAR **a1)
{
  *((_DWORD *)a1 + 3) = sub_1803B32A4((__int64)a1, *a1, (_DWORD *)a1 + 2);
  return 0LL;
}
