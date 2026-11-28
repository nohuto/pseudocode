/*
 * XREFs of sub_1802DE2F0 @ 0x1802DE2F0
 * Callers:
 *     sub_1802DD480 @ 0x1802DD480 (sub_1802DD480.c)
 * Callees:
 *     sub_1802DCE48 @ 0x1802DCE48 (sub_1802DCE48.c)
 */

__int64 __fastcall sub_1802DE2F0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_1802DCE48((__int64 *)a1);
  return v1;
}
