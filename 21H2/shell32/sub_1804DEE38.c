/*
 * XREFs of sub_1804DEE38 @ 0x1804DEE38
 * Callers:
 *     sub_1804DEADC @ 0x1804DEADC (sub_1804DEADC.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804DE624 @ 0x1804DE624 (sub_1804DE624.c)
 *     sub_1804DE740 @ 0x1804DE740 (sub_1804DE740.c)
 *     sub_1804DE7FC @ 0x1804DE7FC (sub_1804DE7FC.c)
 */

__int64 __fastcall sub_1804DEE38(__int64 a1, char *a2, unsigned int a3)
{
  unsigned __int16 v6; // r8
  int v7; // ebx
  WCHAR v9[8]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR String1[264]; // [rsp+30h] [rbp-248h] BYREF

  sub_180092E30(String1, 260LL, (__int64)a2);
  sub_1804DE7FC(String1);
  if ( !lstrcmpiW(String1, (LPCWSTR)(a1 + 568)) )
  {
    v6 = *(_WORD *)(a1 + 1088);
    return (unsigned int)sub_1804DE740(a2, a3, v6);
  }
  v7 = -2147467259;
  if ( (unsigned int)sub_1804DE624(String1, v9) )
  {
    v7 = sub_180092E30((_WORD *)(a1 + 568), 260LL, (__int64)String1);
    if ( v7 >= 0 )
    {
      v6 = v9[0];
      *(_DWORD *)a1 |= 2u;
      *(_WORD *)(a1 + 1088) = v6;
      return (unsigned int)sub_1804DE740(a2, a3, v6);
    }
  }
  return (unsigned int)v7;
}
