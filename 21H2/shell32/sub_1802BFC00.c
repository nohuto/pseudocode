/*
 * XREFs of sub_1802BFC00 @ 0x1802BFC00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_1802BFC00(__int64 a1, __int64 a2, __int64 a3)
{
  BOOL v4; // ebx
  int i; // edi
  int *v6; // rcx
  int v7; // eax
  const WCHAR *v8; // rax
  WCHAR psz2[264]; // [rsp+30h] [rbp-238h] BYREF

  v4 = 0;
  if ( (int)SHELL32_757(a2, a3, 0x8000LL, psz2, 0x104u) >= 0 )
  {
    for ( i = 0; ; ++i )
    {
      v6 = *(int **)(a1 + 96);
      v7 = v6 ? *v6 : 0;
      if ( i >= v7 || v4 )
        break;
      v8 = (const WCHAR *)sub_180049680(v6, i);
      v4 = StrCmpIW(v8, psz2) == 0;
    }
  }
  return v4;
}
