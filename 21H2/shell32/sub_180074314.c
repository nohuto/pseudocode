/*
 * XREFs of sub_180074314 @ 0x180074314
 * Callers:
 *     sub_180074148 @ 0x180074148 (sub_180074148.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180074314(__int64 a1)
{
  HTHEME v2; // rax
  void *v3; // rbx
  _DWORD *v4; // rdx
  HRESULT ThemeColor; // eax
  HRESULT v7; // eax
  int v8; // ecx
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = OpenThemeData(*(HWND *)(*(_QWORD *)a1 + 400LL), L"ExplorerNavPane");
  v3 = v2;
  v4 = *(_DWORD **)(a1 + 8);
  if ( *v4 == 1 )
  {
    if ( v2 )
    {
      ThemeColor = GetThemeColor(v2, 0, 0, 3803, *(COLORREF **)(a1 + 16));
      if ( ThemeColor >= 0 )
        goto LABEL_4;
      sub_180121B74(retaddr, 388LL, "shell\\shell32\\propertreehost.cpp", (unsigned int)ThemeColor);
    }
    v8 = 8;
  }
  else
  {
    if ( *v4 != 2 )
    {
      **(_BYTE **)(a1 + 24) = 0;
      goto LABEL_4;
    }
    if ( v2 )
    {
      v7 = GetThemeColor(v2, 0, 0, 3802, *(COLORREF **)(a1 + 16));
      if ( v7 >= 0 )
        goto LABEL_4;
      sub_180121B74(retaddr, 394LL, "shell\\shell32\\propertreehost.cpp", (unsigned int)v7);
    }
    v8 = 5;
  }
  **(_DWORD **)(a1 + 16) = GetSysColor(v8);
LABEL_4:
  if ( v3 )
    CloseThemeData(v3);
  return 0LL;
}
