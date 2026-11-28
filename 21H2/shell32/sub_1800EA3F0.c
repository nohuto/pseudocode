/*
 * XREFs of sub_1800EA3F0 @ 0x1800EA3F0
 * Callers:
 *     sub_1800EA230 @ 0x1800EA230 (sub_1800EA230.c)
 *     sub_180156BF0 @ 0x180156BF0 (sub_180156BF0.c)
 *     sub_180156C00 @ 0x180156C00 (sub_180156C00.c)
 *     sub_180156C10 @ 0x180156C10 (sub_180156C10.c)
 * Callees:
 *     sub_1800EA424 @ 0x1800EA424 (sub_1800EA424.c)
 */

__int64 __fastcall sub_1800EA3F0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 20);
  if ( !v1 && a1 )
    sub_1800EA424((LPVOID)a1);
  return v1;
}
