/*
 * XREFs of sub_18037A980 @ 0x18037A980
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802CDC2C @ 0x1802CDC2C (sub_1802CDC2C.c)
 *     sub_180379D70 @ 0x180379D70 (sub_180379D70.c)
 */

__int64 __fastcall sub_18037A980(__int64 a1, __int64 a2)
{
  signed int v2; // eax
  unsigned int v3; // ebx

  v2 = sub_180379D70((_QWORD *)(a1 + 16), a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1802CDC2C(v2);
  return v3;
}
