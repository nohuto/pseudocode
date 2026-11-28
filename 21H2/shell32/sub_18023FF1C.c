/*
 * XREFs of sub_18023FF1C @ 0x18023FF1C
 * Callers:
 *     sub_1802CE380 @ 0x1802CE380 (sub_1802CE380.c)
 *     sub_1804B1144 @ 0x1804B1144 (sub_1804B1144.c)
 *     sub_1804ED718 @ 0x1804ED718 (sub_1804ED718.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18023A540 @ 0x18023A540 (sub_18023A540.c)
 *     sub_18023B0FC @ 0x18023B0FC (sub_18023B0FC.c)
 *     sub_18023B1F0 @ 0x18023B1F0 (sub_18023B1F0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18023FF1C(__int64 a1, __int64 a2, int a3, DWORD a4, PCWSTR pszSrch)
{
  unsigned int v8; // esi
  const WCHAR *v9; // r9
  const WCHAR *v10; // rcx
  HMODULE v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r9
  HMODULE v14; // rax
  HMODULE hLibModule[2]; // [rsp+40h] [rbp-458h] BYREF
  WCHAR pszFirst[520]; // [rsp+50h] [rbp-448h] BYREF

  v8 = 2;
  if ( a4 == 317 )
  {
    v9 = &Default;
    v10 = pszSrch;
  }
  else
  {
    v9 = pszSrch;
    v10 = &Default;
  }
  hLibModule[0] = 0LL;
  if ( sub_18023B0FC(pszFirst, 0x208u, a4, v9, v10, &Default, &Default, &Default)
    || (v11 = sub_18023B1F0(hLibModule), (unsigned int)sub_18023A540(v11, v12, (char *)pszFirst, v13, a4)) )
  {
    if ( a3 == 4230 && (!pszSrch || StrStrW_0(pszFirst, pszSrch)) )
      LOWORD(a3) = 4231;
    v14 = sub_18023B1F0(hLibModule);
    v8 = ShellMessageBoxWrapW(v14, a1, (unsigned __int16)a3);
  }
  if ( hLibModule[0] )
    FreeLibrary(hLibModule[0]);
  return v8;
}
