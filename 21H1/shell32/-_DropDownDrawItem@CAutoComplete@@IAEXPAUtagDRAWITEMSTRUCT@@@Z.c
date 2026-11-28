/*
 * XREFs of ?_DropDownDrawItem@CAutoComplete@@IAEXPAUtagDRAWITEMSTRUCT@@@Z @ 0x69BA1A83
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698BD392 (-_DropDownWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?_GetItem@CAutoComplete@@IAEHHPAGHH@Z @ 0x69BA1EA7 (-_GetItem@CAutoComplete@@IAEHHPAGHH@Z.c)
 *     _SHExtTextOutW@32 @ 0x69CB0769 (_SHExtTextOutW@32.c)
 */

void __thiscall CAutoComplete::_DropDownDrawItem(HGDIOBJ *this, struct tagDRAWITEMSTRUCT *a2)
{
  HDC hDC; // ebx
  unsigned __int8 v3; // al
  COLORREF v4; // eax
  COLORREF v5; // eax
  COLORREF SysColor; // eax
  int v7; // esi
  int v8; // ecx
  int v9; // eax
  HWND hwndItem; // [esp-8h] [ebp-1094h]
  LONG v11; // [esp+Ch] [ebp-1080h]
  UINT align; // [esp+14h] [ebp-1078h]
  CAutoComplete *v14; // [esp+18h] [ebp-1074h]
  unsigned __int8 v15; // [esp+1Fh] [ebp-106Dh]
  RECT rect; // [esp+20h] [ebp-106Ch] BYREF
  tagSIZE sz; // [esp+30h] [ebp-105Ch] BYREF
  WCHAR String[2086]; // [esp+38h] [ebp-1054h] BYREF

  if ( a2->itemID != -1 )
  {
    hDC = a2->hDC;
    rect.left = a2->rcItem.left;
    hwndItem = a2->hwndItem;
    rect.top = a2->rcItem.top;
    rect.right = a2->rcItem.right;
    rect.bottom = a2->rcItem.bottom;
    align = 0;
    v11 = GetWindowLongW(hwndItem, -20) & 0x2000;
    if ( v11 )
    {
      align = GetTextAlign(hDC);
      SetTextAlign(hDC, align | 0x100);
    }
    if ( this[273] )
      SelectObject(hDC, this[273]);
    v3 = a2->itemState & 1;
    v15 = v3;
    if ( *((_BYTE *)this + 1253) )
    {
      if ( v3 )
        v4 = (COLORREF)this[315];
      else
        v4 = (COLORREF)this[314];
      SetBkColor(hDC, v4);
      if ( v15 )
        v5 = (COLORREF)this[317];
      else
        v5 = (COLORREF)this[316];
    }
    else
    {
      SysColor = GetSysColor(8 * v3 + 5);
      SetBkColor(hDC, SysColor);
      v5 = GetSysColor(v15 != 0 ? 14 : 8);
    }
    SetTextColor(hDC, v5);
    CAutoComplete::_GetItem((CAutoComplete *)this, a2->itemID, String, 2084, 1);
    v7 = lstrlenW(String);
    GetTextExtentPointW(hDC, String, v7, &sz);
    v8 = (rect.bottom + rect.top) / 2 - sz.cy / 2;
    v14 = (CAutoComplete *)v8;
    if ( v7 > 4 )
    {
      v9 = StrCmpNICW(&String[v7 - 4], L".url", 4);
      v8 = (int)v14;
      if ( !v9 )
        v7 -= 4;
    }
    SHExtTextOutW(hDC, 5, v8, 6u, &rect, String, v7, v8);
    if ( v11 )
      SetTextAlign(hDC, align);
  }
}
