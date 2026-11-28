/*
 * XREFs of sub_1804E2640 @ 0x1804E2640
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF3E0 @ 0x1801EF3E0 (sub_1801EF3E0.c)
 *     sub_1804E3890 @ 0x1804E3890 (sub_1804E3890.c)
 */

__int64 __fastcall sub_1804E2640(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v3 = -2147024809;
  if ( (int)sub_1801EF3E0(a2, (__int64)&off_1805FD8A0, &v5) >= 0 && !v5 )
    return (unsigned int)sub_1804E3890(a1 - 16, *(_QWORD *)(a1 + 32));
  return v3;
}
