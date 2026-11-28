/*
 * XREFs of sub_1804DF548 @ 0x1804DF548
 * Callers:
 *     sub_1804DFA18 @ 0x1804DFA18 (sub_1804DFA18.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804DBC7C @ 0x1804DBC7C (sub_1804DBC7C.c)
 *     sub_1804DD740 @ 0x1804DD740 (sub_1804DD740.c)
 *     sub_1804DF150 @ 0x1804DF150 (sub_1804DF150.c)
 */

LRESULT __fastcall sub_1804DF548(HWND hWnd, int a2, HWND a3, LPARAM a4)
{
  int v7; // esi
  ATOM v8; // ax
  ATOM v9; // bx
  __int64 v10; // rcx
  unsigned __int64 puiHi; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 puiLo; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR String1[32]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[32]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR ClassName[32]; // [rsp+C0h] [rbp-40h] BYREF

  v7 = 0;
  if ( a2 == 992 )
  {
    if ( !hConv )
    {
      if ( dword_1807073C0 )
        return 0LL;
      if ( a4 )
      {
        GlobalGetAtomNameW(a4, Buffer, 32);
        GlobalGetAtomNameW(WORD1(a4), String1, 32);
      }
      else
      {
        Buffer[0] = 0;
        v7 = 1;
        String1[0] = 0;
      }
      dword_1807073E0 = sub_1804DD740(a3);
      if ( (dword_1807073E0 & 0x80u) != 0 && !lstrcmpiW(String1, L"Explorer") && !lstrcmpiW(Buffer, L"Explorer") )
        v7 = 1;
      if ( !lstrcmpiW(String1, L"Progman") && !lstrcmpiW(Buffer, L"Progman") || v7 )
      {
        qword_1807073D8 = a3;
        v8 = GlobalAddAtomW(L"Progman");
        dword_1807073C0 = 1;
        v9 = v8;
        sub_1804DBC7C(v10, (WPARAM)hWnd, v8 | ((unsigned __int64)v8 << 16));
        dword_1807073C0 = 0;
        GlobalDeleteAtom(v9);
        return 0LL;
      }
    }
    KillTimer(hWnd, 1uLL);
    return 0LL;
  }
  if ( a2 != 996 )
    return 0LL;
  if ( dword_1807073C0 )
  {
    GetClassNameW(a3, ClassName, 32);
    qword_1807073F0 = a3;
    return sub_1804DF150(hWnd, qword_1807073D8, 0x3E4u, (WPARAM)hWnd, a4, 1);
  }
  else
  {
    if ( (dword_1807073E0 & 0x100) != 0 )
    {
      UnpackDDElParam(0x3E4u, a4, &puiLo, &puiHi);
      if ( puiHi )
        GlobalFree((HGLOBAL)puiHi);
      return 0LL;
    }
    return sub_1804DF150(hWnd, qword_1807073D8, 0x3E4u, (WPARAM)hWnd, a4, 0);
  }
}
