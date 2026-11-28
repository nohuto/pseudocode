/*
 * XREFs of _lambda_0aa260ac79827d1fadf4cd2615b3df67_::operator() @ 0x18043AD60
 * Callers:
 *     ?GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z @ 0x18043BA1C (-GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_0aa260ac79827d1fadf4cd2615b3df67_::operator()(__int64 a1)
{
  HTHEME v2; // rbx
  unsigned int v3; // edi
  int v4; // r8d
  HRESULT ThemeColor; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = OpenThemeData(*(HWND *)(*(_QWORD *)a1 + 400LL), L"ItemsView");
  if ( v2 )
  {
    if ( **(_BYTE **)(a1 + 8) )
      v4 = *((_DWORD *)&unk_1805FB660 + 6 * **(int **)(a1 + 16) + 4);
    else
      v4 = *((_DWORD *)&unk_1805FB660 + 6 * **(int **)(a1 + 16) + 5);
    ThemeColor = GetThemeColor(v2, 4, v4, 3803, *(COLORREF **)(a1 + 24));
    v3 = ThemeColor;
    if ( ThemeColor >= 0 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x829,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)ThemeColor);
  }
  else
  {
    v3 = -2147023728;
  }
  if ( v2 )
    CloseThemeData(v2);
  return v3;
}
