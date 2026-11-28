/*
 * XREFs of _DrawItemFontList@8 @ 0x69A14EDE
 * Callers:
 *     _DlgFntProc@16 @ 0x69A14CF0 (_DlgFntProc@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __usercall DrawItemFontList(int a1@<edx>, int a2@<ebx>, int a3@<edi>)
{
  int v4; // eax
  HDC v5; // edi
  int v6; // ebx
  COLORREF SysColor; // eax
  BOOL v8; // eax
  WCHAR *p_String; // eax
  INT *v10; // ecx
  const RECT *v11; // ebx
  COLORREF v12; // eax
  HBRUSH StockObject; // eax
  int v14; // eax
  unsigned int v15; // eax
  HDC CompatibleDC; // eax
  HDC v17; // ebx
  int v18; // [esp-18h] [ebp-E0h]
  int v19; // [esp-14h] [ebp-DCh]
  WPARAM v20; // [esp-10h] [ebp-D8h]
  int v21; // [esp-10h] [ebp-D8h]
  const INT *v22; // [esp-10h] [ebp-D8h]
  int v23; // [esp-Ch] [ebp-D4h]
  LPARAM v24; // [esp-8h] [ebp-D0h]
  int v25; // [esp-8h] [ebp-D0h]
  COLORREF v26; // [esp+4h] [ebp-C4h]
  COLORREF v27; // [esp+8h] [ebp-C0h]
  DWORD color; // [esp+Ch] [ebp-BCh]
  HGDIOBJ h; // [esp+10h] [ebp-B8h]
  HGDIOBJ ha; // [esp+10h] [ebp-B8h]
  WCHAR *lpData; // [esp+14h] [ebp-B4h] BYREF
  INT *lpData_4; // [esp+18h] [ebp-B0h]
  tagSIZE psizl; // [esp+1Ch] [ebp-ACh] BYREF
  WCHAR String; // [esp+24h] [ebp-A4h] BYREF
  _BYTE v35[158]; // [esp+26h] [ebp-A2h] BYREF

  if ( *(int *)(a1 + 8) >= 0 )
  {
    v4 = *(_DWORD *)(a1 + 16) & 1;
    HIDWORD(v24) = a3;
    v5 = *(HDC *)(a1 + 24);
    if ( (*(_BYTE *)(a1 + 12) & 4) != 0 )
    {
      if ( v4 )
        DrawFocusRect(v5, (const RECT *)(a1 + 28));
    }
    else
    {
      LODWORD(v24) = a2;
      if ( v4 )
      {
        v6 = 14;
        color = GetSysColor(13);
        SysColor = GetSysColor(14);
      }
      else
      {
        color = GetSysColor(5);
        v8 = IsWindowEnabled(*(HWND *)(a1 + 20));
        SysColor = GetSysColor(v8 ? 8 : 17);
        v6 = 6;
      }
      h = (HGDIOBJ)SysColor;
      v27 = SetTextColor(v5, SysColor);
      v26 = SetBkColor(v5, color);
      FillRect(v5, (const RECT *)(a1 + 28), (HBRUSH)v6);
      HIDWORD(v20) = &String;
      LODWORD(v20) = *(_DWORD *)(a1 + 8);
      SendMessageW(*(HWND *)(a1 + 20), 0x189u, v20, v24);
      p_String = &String;
      lpData = &String;
      if ( String == 1 )
      {
        p_String = (WCHAR *)v35;
        lpData = (WCHAR *)v35;
      }
      v10 = &nTabStopPositions;
      lpData_4 = &nTabStopPositions;
      if ( !nTabStopPositions )
      {
        GetTextExtentPoint32W(v5, L"0", 1, &psizl);
        *lpData_4 = -3 * psizl.cx;
        lpData_4[1] = -5 * psizl.cx;
        lpData_4[2] = -8 * psizl.cx;
        v10 = lpData_4;
        p_String = lpData;
      }
      v11 = (const RECT *)(a1 + 28);
      if ( h == (HGDIOBJ)color )
      {
        v12 = GetSysColor(8);
        SetTextColor(v5, v12);
        v23 = *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 32);
        v21 = *(_DWORD *)(a1 + 36) - v11->left - 20;
        v19 = *(_DWORD *)(a1 + 32);
        v18 = v11->left + 20;
        StockObject = (HBRUSH)GetStockObject(2);
        GrayStringW(v5, StockObject, diflGrayStringProc, (unsigned int)&lpData, v18, v19, v21, v23, v25);
      }
      else
      {
        v22 = v10;
        v14 = lstrlenW(p_String);
        TabbedTextOutW(v5, v11->left + 20, *(_DWORD *)(a1 + 32), lpData, v14, 3, v22, 20);
      }
      v15 = *(_DWORD *)(a1 + 44);
      if ( v15 < 0xFFFFFFFD && *(_DWORD *)(v15 + 16) )
      {
        CompatibleDC = CreateCompatibleDC(v5);
        v17 = CompatibleDC;
        if ( CompatibleDC )
        {
          ha = SelectObject(CompatibleDC, hbmFont);
          BitBlt(
            v5,
            *(_DWORD *)(a1 + 28),
            *(_DWORD *)(a1 + 32) + (*(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 32) - 12) / 2,
            20,
            12,
            v17,
            0,
            (*(_DWORD *)(a1 + 16) & 1) != 0 ? 0 : 12,
            0xCC0020u);
          if ( ha )
            SelectObject(v17, ha);
          DeleteDC(v17);
        }
        v11 = (const RECT *)(a1 + 28);
      }
      SetTextColor(v5, v27);
      SetBkColor(v5, v26);
      if ( (*(_BYTE *)(a1 + 16) & 0x10) != 0 )
        DrawFocusRect(v5, v11);
    }
  }
}
