/*
 * XREFs of sub_1804BD930 @ 0x1804BD930
 * Callers:
 *     sub_1804BD454 @ 0x1804BD454 (sub_1804BD454.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memmove @ 0x180153C93 (memmove.c)
 *     sub_180208020 @ 0x180208020 (sub_180208020.c)
 */

__int64 __fastcall sub_1804BD930(__int64 a1, const WCHAR *a2)
{
  int v3; // edi
  _WORD *v5; // rsi
  PWSTR v6; // rax
  const WCHAR *v7; // rbx
  int v9; // eax
  PWSTR v10; // rax
  PWSTR v11; // r14
  LPWSTR ppwsz; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0;
  while ( 1 )
  {
    v10 = StrChrW_0(a2, 0x22u);
    v11 = v10;
    if ( !v10 )
      break;
    v5 = v10 + 1;
    v6 = StrChrW_0(v10 + 1, 0x22u);
    v7 = v6;
    if ( v6 )
    {
      *v6 = 0;
      v7 = v6 + 1;
    }
    else
    {
      *v11 = 0;
    }
    if ( *v5 )
    {
      v3 = SHStrDupW(v11 + 1, &ppwsz);
      if ( v3 >= 0 )
      {
        StrTrimW(ppwsz, L" ");
        if ( *ppwsz )
        {
          v3 = sub_180208020((__int64 *)(a1 + 24), (__int64)ppwsz, 0LL);
          if ( v3 < 0 )
          {
            CoTaskMemFree(ppwsz);
            return (unsigned int)v3;
          }
        }
        else
        {
          CoTaskMemFree(ppwsz);
        }
      }
    }
    if ( !v7 )
      return (unsigned int)v3;
    v9 = lstrlenW(v7);
    memmove(v11, v7, 2LL * (v9 + 1));
    a2 = v11;
  }
  return (unsigned int)v3;
}
