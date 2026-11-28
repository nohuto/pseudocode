/*
 * XREFs of sub_18024FCD8 @ 0x18024FCD8
 * Callers:
 *     SHELL32_898 @ 0x180250CA0 (SHELL32_898.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18023B1F0 @ 0x18023B1F0 (sub_18023B1F0.c)
 *     sub_180250464 @ 0x180250464 (sub_180250464.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18024FCD8(__int64 a1, const WCHAR *a2, WCHAR *a3, __int64 a4, int a5, _QWORD *a6)
{
  int v9; // edi
  int v10; // esi
  HMODULE v11; // rax
  HMODULE v12; // rax
  HMODULE hLibModule[2]; // [rsp+30h] [rbp-268h] BYREF
  WCHAR String1[264]; // [rsp+40h] [rbp-258h] BYREF

  v9 = -2147467259;
  if ( a6 )
    *a6 = 0LL;
  if ( !*a3 || (a5 & 4) == 0 || (v9 = sub_180250464(a2, a5), v9 < 0) )
  {
    hLibModule[0] = 0LL;
    v10 = 7;
    if ( (a5 & 4) != 0 )
    {
      if ( (int)SHGetFolderPathEx_0(&stru_180616FD0, 0LL, 0LL, String1, 260) >= 0 )
      {
        if ( lstrcmpiW(String1, a3) )
        {
          v11 = sub_18023B1F0(hLibModule);
          v10 = ShellMessageBoxWrapW(v11, a1, 8725LL);
          if ( v10 == 6 )
          {
            sub_180092E30(a3, 260LL, (__int64)String1);
            goto LABEL_13;
          }
        }
      }
    }
    else if ( (int)SHGetFolderPathEx_0(&stru_180616FD0, 0LL, 0LL, a3, 260) >= 0 )
    {
      v10 = 6;
LABEL_13:
      if ( *a3 )
        v9 = sub_180250464(a2, a5);
    }
    if ( v9 < 0 && v10 != 7 )
    {
      v12 = sub_18023B1F0(hLibModule);
      ShellMessageBoxWrapW(v12, a1, 8729LL);
    }
    if ( hLibModule[0] )
      FreeLibrary(hLibModule[0]);
  }
  return (unsigned int)v9;
}
