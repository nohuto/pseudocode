/*
 * XREFs of sub_1801506A0 @ 0x1801506A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18014FFE4 @ 0x18014FFE4 (sub_18014FFE4.c)
 *     sub_1802CDC2C @ 0x1802CDC2C (sub_1802CDC2C.c)
 */

__int64 __fastcall sub_1801506A0(__int64 a1, __int64 a2, __int64 *a3)
{
  int v3; // eax
  unsigned int v4; // ebx

  v3 = sub_18014FFE4(a1, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1802CDC2C((unsigned int)v3);
  return v4;
}
