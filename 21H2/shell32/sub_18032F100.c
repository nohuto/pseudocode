/*
 * XREFs of sub_18032F100 @ 0x18032F100
 * Callers:
 *     sub_180332864 @ 0x180332864 (sub_180332864.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18033A238 @ 0x18033A238 (sub_18033A238.c)
 */

bool __fastcall sub_18032F100(__int64 a1, HWND a2)
{
  char v2; // bl
  DirectUI::Element *v5; // rcx
  int Width; // eax
  DirectUI::Element *v7; // rcx
  __int64 WindowIndirect; // rax
  _QWORD v10[3]; // [rsp+40h] [rbp-79h] BYREF
  int v11; // [rsp+58h] [rbp-61h]
  __int64 v12; // [rsp+5Ch] [rbp-5Dh]
  int v13; // [rsp+64h] [rbp-55h]
  int v14; // [rsp+68h] [rbp-51h]
  int Height; // [rsp+6Ch] [rbp-4Dh]
  __int64 v16; // [rsp+70h] [rbp-49h]
  __int64 v17; // [rsp+78h] [rbp-41h]
  HINSTANCE v18; // [rsp+80h] [rbp-39h]
  __int64 v19; // [rsp+88h] [rbp-31h]
  __int64 v20; // [rsp+90h] [rbp-29h]
  WNDCLASSEXW v21; // [rsp+A0h] [rbp-19h] BYREF

  v2 = 0;
  if ( !*(_QWORD *)(a1 + 1456) )
  {
    memset(&v21, 0, sizeof(v21));
    v21.hInstance = hInstance;
    v21.lpfnWndProc = (WNDPROC)sub_18033C240;
    v21.cbSize = 80;
    v21.cbWndExtra = 8;
    v21.hbrBackground = (HBRUSH)GetStockObject(5);
    v21.lpszClassName = L"RateChartOverlayWindow";
    RegisterClassExW(&v21);
    v5 = *(DirectUI::Element **)(a1 + 8);
    v10[2] = &pszStart;
    v10[0] = 88LL;
    v10[1] = L"RateChartOverlayWindow";
    v11 = 1342177280;
    v12 = 524320LL;
    v13 = 0;
    Width = DirectUI::Element::GetWidth(v5);
    v7 = *(DirectUI::Element **)(a1 + 8);
    v14 = Width;
    v17 = 0LL;
    Height = DirectUI::Element::GetHeight(v7);
    v16 = *(_QWORD *)(a1 + 24);
    v18 = hInstance;
    v19 = a1;
    v20 = 167772168LL;
    WindowIndirect = CreateWindowIndirect(v10);
    *(_QWORD *)(a1 + 1456) = WindowIndirect;
    if ( WindowIndirect )
    {
      if ( !*(_BYTE *)(a1 + 32) || !IsIconic(a2) || SetWindowPos(*(HWND *)(a1 + 1456), 0LL, 0, 0, 0, 0, 0x15u) )
      {
        sub_18033A238(a1);
        return SetLayeredWindowAttributes(*(HWND *)(a1 + 1456), 0, 0xFFu, 2u);
      }
    }
  }
  return v2;
}
