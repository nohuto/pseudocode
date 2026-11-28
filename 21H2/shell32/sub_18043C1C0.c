/*
 * XREFs of sub_18043C1C0 @ 0x18043C1C0
 * Callers:
 *     sub_18043CE7C @ 0x18043CE7C (sub_18043CE7C.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_18043C1C0(__int64 a1)
{
  HTHEME v2; // rbx
  unsigned int v3; // edi
  int v4; // r8d
  HRESULT ThemeColor; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v2 = OpenThemeData(*(HWND *)(*(_QWORD *)a1 + 400LL), L"ItemsView");
  if ( v2 )
  {
    if ( **(_BYTE **)(a1 + 8) )
      v4 = *((_DWORD *)&unk_1805FC6C0 + 6 * **(int **)(a1 + 16) + 4);
    else
      v4 = *((_DWORD *)&unk_1805FC6C0 + 6 * **(int **)(a1 + 16) + 5);
    ThemeColor = GetThemeColor(v2, 4, v4, 3803, *(COLORREF **)(a1 + 24));
    v3 = ThemeColor;
    if ( ThemeColor >= 0 )
      v3 = 0;
    else
      sub_1800D1940((int)retaddr, 2089, (int)"shell\\shell32\\propertreehost.cpp", ThemeColor);
  }
  else
  {
    v3 = -2147023728;
  }
  if ( v2 )
    CloseThemeData(v2);
  return v3;
}
