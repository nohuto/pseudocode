/*
 * XREFs of sub_1803581BC @ 0x1803581BC
 * Callers:
 *     sub_1803557D4 @ 0x1803557D4 (sub_1803557D4.c)
 *     sub_180357F5C @ 0x180357F5C (sub_180357F5C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180352B3C @ 0x180352B3C (sub_180352B3C.c)
 *     sub_180353DF4 @ 0x180353DF4 (sub_180353DF4.c)
 *     sub_1803541FC @ 0x1803541FC (sub_1803541FC.c)
 *     sub_180354C5C @ 0x180354C5C (sub_180354C5C.c)
 *     sub_180357EB4 @ 0x180357EB4 (sub_180357EB4.c)
 */

__int64 __fastcall sub_1803581BC(__int64 a1)
{
  unsigned int v2; // esi
  WCHAR *v3; // rdi
  int v4; // eax
  int v5; // ecx
  const WCHAR *lpString2; // rbp
  LCID ThreadLocale; // eax
  WPARAM v8; // r8
  HWND v9; // rcx
  int v11; // [rsp+30h] [rbp-28h] BYREF
  LPCWSTR lpString; // [rsp+38h] [rbp-20h] BYREF

  v2 = sub_180352B3C(a1);
  if ( !v2 )
  {
    sub_180357EB4(a1);
    lpString = 0LL;
    if ( (int)sub_1803541FC(a1, (char **)&lpString, &v11) < 0 )
    {
      sub_180354C5C(a1);
    }
    else
    {
      v3 = (WCHAR *)lpString;
      if ( lstrlenW(lpString) )
      {
        sub_180353DF4(a1, (LPARAM)&lpString);
        v4 = *(_DWORD *)(a1 + 684);
        v5 = *(_DWORD *)(a1 + 680);
        if ( v4 <= v5 || (int)lpString < v5 || SHIDWORD(lpString) > v4 )
        {
          lpString2 = *(const WCHAR **)(a1 + 648);
          if ( !lpString2
            || (ThreadLocale = GetThreadLocale(), CompareStringW(ThreadLocale, 1u, v3, -1, lpString2, -1) != 2) )
          {
            CoTaskMemFree(*(LPVOID *)(a1 + 656));
            v8 = v11;
            v9 = *(HWND *)(a1 + 344);
            *(_QWORD *)(a1 + 656) = v3;
            v3 = 0LL;
            PostMessageW(v9, 0x400u, v8, 0LL);
          }
        }
      }
      CoTaskMemFree(v3);
    }
  }
  return v2;
}
