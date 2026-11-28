/*
 * XREFs of sub_1803AECB0 @ 0x1803AECB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803AF188 @ 0x1803AF188 (sub_1803AF188.c)
 *     sub_1803AF884 @ 0x1803AF884 (sub_1803AF884.c)
 */

__int64 __fastcall sub_1803AECB0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  unsigned int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  v3 = a1 - 8;
  v5 = -2147467259;
  sub_1803AF188(a1 - 8, a2, a3, &v7);
  if ( v7 )
    return (unsigned int)sub_1803AF884(v3, a2, v7);
  return v5;
}
