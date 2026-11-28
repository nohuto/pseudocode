/*
 * XREFs of sub_1804BD900 @ 0x1804BD900
 * Callers:
 *     sub_1800E3088 @ 0x1800E3088 (sub_1800E3088.c)
 * Callees:
 *     sub_1803CFBA0 @ 0x1803CFBA0 (sub_1803CFBA0.c)
 */

__int64 __fastcall sub_1804BD900(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    sub_1803CFBA0((LPVOID)a1, 1);
  return v1;
}
