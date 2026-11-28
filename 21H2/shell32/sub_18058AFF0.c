/*
 * XREFs of sub_18058AFF0 @ 0x18058AFF0
 * Callers:
 *     sub_18058A260 @ 0x18058A260 (sub_18058A260.c)
 *     sub_18058A7E4 @ 0x18058A7E4 (sub_18058A7E4.c)
 * Callees:
 *     sub_18058B4A0 @ 0x18058B4A0 (sub_18058B4A0.c)
 *     sub_18058D3E0 @ 0x18058D3E0 (sub_18058D3E0.c)
 */

__int64 __fastcall sub_18058AFF0(__int64 a1, unsigned int a2)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v6; // [rsp+48h] [rbp+10h] BYREF
  _FILETIME v7; // [rsp+50h] [rbp+18h]
  unsigned __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  if ( (*(_BYTE *)(a1 + 48) & 4) == 0 && (int)sub_18058B4A0(&v8) >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v7 = SystemTimeAsFileTime;
    if ( (int)sub_18058D3E0(a1 + 16, &v6) >= 0 && *(_QWORD *)&v7 > v8 )
    {
      a2 -= (*(_QWORD *)&v7 - v8) / 0x2710 % v6;
      if ( a2 < 0xFA0 )
        a2 += v6;
    }
  }
  if ( !a2 )
    return 10;
  return a2;
}
