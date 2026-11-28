/*
 * XREFs of sub_18058D34C @ 0x18058D34C
 * Callers:
 *     sub_1800D12AC @ 0x1800D12AC (sub_1800D12AC.c)
 *     sub_1805898B0 @ 0x1805898B0 (sub_1805898B0.c)
 *     sub_18058A460 @ 0x18058A460 (sub_18058A460.c)
 *     sub_18058B30C @ 0x18058B30C (sub_18058B30C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18058D4B8 @ 0x18058D4B8 (sub_18058D4B8.c)
 *     sub_18058DB54 @ 0x18058DB54 (sub_18058DB54.c)
 */

__int64 __fastcall sub_18058D34C(__int64 a1, char a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // r8
  LPARAM lParam[2]; // [rsp+20h] [rbp-28h] BYREF

  v5 = sub_18058D4B8(a1);
  if ( !v5 )
  {
    v5 = 0;
    lParam[0] = 0LL;
    if ( a2 )
    {
      v5 = sub_18058DB54(v4, v3, v6, lParam);
      if ( v5 < 0 )
        return (unsigned int)v5;
      v5 = lParam[0];
    }
    if ( v5 >= 0 )
    {
      lParam[0] = 0LL;
      lParam[1] = 0LL;
      EnumWindows(sub_18058DBB0, (LPARAM)lParam);
    }
  }
  return (unsigned int)v5;
}
