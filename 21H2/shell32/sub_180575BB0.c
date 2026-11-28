/*
 * XREFs of sub_180575BB0 @ 0x180575BB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180059B60 @ 0x180059B60 (sub_180059B60.c)
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

signed int __fastcall sub_180575BB0(__int64 a1, HWND a2)
{
  WPARAM v3; // rbx
  HWND v4; // rcx
  LRESULT v6; // rbp
  DWORD v7; // r9d
  HWND v8; // rax
  LRESULT v10; // rax
  int v11; // eax
  __int64 v12; // rbp
  LRESULT v13; // rax
  LRESULT v14; // rax

  v3 = 0LL;
  v4 = *(HWND *)(a1 + 16);
  if ( v4 )
  {
    if ( GetParent(v4) != a2 )
      SetParent(*(HWND *)(a1 + 16), a2);
  }
  else
  {
    v6 = SendMessageW(*(HWND *)(a1 + 128), 0x43Du, 0LL, 0LL);
    if ( v6 <= 0 )
    {
      *(_DWORD *)(a1 + 120) |= 0x40000u;
      v7 = 1442859852;
    }
    else
    {
      v7 = 1442863436;
    }
    v8 = sub_180076EC0(0x80u, L"ToolbarWindow32", L"Menu", v7, 0, 0, 0, 0, a2, (HMENU)0xA000, hInstance, 0LL);
    *(_QWORD *)(a1 + 16) = v8;
    if ( !v8 )
      return sub_1800B4744();
    v10 = SendMessageW(v8, 0x423u, 0LL, 0LL);
    api_ms_win_shlwapi_ie_l1_1_0_165(v10, 4294967280LL, 1LL, 1LL);
    SendMessageW(*(HWND *)(a1 + 16), 0x41Eu, 0x20uLL, 0LL);
    SendMessageW(*(HWND *)(a1 + 16), 0x43Cu, v6, 0LL);
    SendMessageW(*(HWND *)(a1 + 16), 0x2007u, 6uLL, 0LL);
    SendMessageW(*(HWND *)(a1 + 16), 0x454u, 1uLL, 1LL);
    v11 = SendMessageW(*(HWND *)(a1 + 128), 0x462u, 0LL, 0LL);
    if ( v11 > 0 )
    {
      v12 = (unsigned int)v11;
      do
      {
        v13 = SendMessageW(*(HWND *)(a1 + 128), 0x431u, v3, 0LL);
        SendMessageW(*(HWND *)(a1 + 16), 0x430u, v3, v13);
        v14 = SendMessageW(*(HWND *)(a1 + 128), 0x435u, v3, 0LL);
        SendMessageW(*(HWND *)(a1 + 16), 0x434u, v3++, v14);
        --v12;
      }
      while ( v12 );
    }
    SendMessageW(*(HWND *)(a1 + 16), 0x2005u, 0LL, 0LL);
    SetWindowTheme(*(HWND *)(a1 + 16), &pszStart, &pszStart);
    LODWORD(v3) = sub_180059B60(a1);
  }
  return v3;
}
