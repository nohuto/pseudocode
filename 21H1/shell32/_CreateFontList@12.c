/*
 * XREFs of _CreateFontList@12 @ 0x69A14BA1
 * Callers:
 *     _DlgFntProc@16 @ 0x69A14CF0 (_DlgFntProc@16.c)
 *     _InitFntDlg@8 @ 0x69A1547F (_InitFntDlg@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _AddRasterFontsToFontListA@16 @ 0x69A14469 (_AddRasterFontsToFontListA@16.c)
 *     _AddTrueTypeFontsToFontListA@16 @ 0x69A147FA (_AddTrueTypeFontsToFontListA@16.c)
 *     _MatchCurrentFont@12 @ 0x69A15881 (_MatchCurrentFont@12.c)
 *     _lcbGetCurSel@8 @ 0x69A16237 (_lcbGetCurSel@8.c)
 *     _lcbSetItemDataPair@20 @ 0x69A16248 (_lcbSetItemDataPair@20.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 */

int __thiscall CreateFontList(HWND hWnd, unsigned int hProps)
{
  _BYTE *v2; // esi
  int CurSel; // ebx
  unsigned int v5; // eax
  WPARAM v7; // [esp-8h] [ebp-10Ch]
  LPARAM v8; // [esp+0h] [ebp-104h]
  LPARAM v9; // [esp+0h] [ebp-104h]
  LPARAM v10; // [esp+0h] [ebp-104h]
  HCURSOR hCursor; // [esp+Ch] [ebp-F8h]
  _BYTE Props[80]; // [esp+10h] [ebp-F4h] BYREF
  WCHAR Buffer[80]; // [esp+60h] [ebp-A4h] BYREF

  v2 = (_BYTE *)hProps;
  CurSel = -1;
  if ( (hProps & 0xFFFF0000) == 0 )
  {
    if ( !PifMgr_GetProperties((HANDLE)hProps, (PCSTR)8, Props, 78, 0) )
      return CurSel;
    v2 = Props;
  }
  hCursor = SetCursor(hcursorWait);
  if ( hWnd )
  {
    SendMessageW(hWnd, 0xBu, 0LL, v8);
    SendMessageW(hWnd, 0x184u, 0LL, v9);
  }
  if ( ((*v2 & 4) == 0 || AddRasterFontsToFontListA(hWnd, v2 + 12, *((unsigned __int16 *)v2 + 38)))
    && ((*v2 & 8) == 0 || AddTrueTypeFontsToFontListA(hWnd, v2 + 44, *((unsigned __int16 *)v2 + 38))) )
  {
    CurSel = 0;
    if ( hWnd )
    {
      LoadStringW(g_hinst, 0x2652u, Buffer, 80);
      HIDWORD(v7) = Buffer;
      LODWORD(v7) = 0;
      v5 = SendMessageW(hWnd, 0x181u, v7, v8);
      lcbSetItemDataPair(hWnd, v5 | 0xFFFFFFFE00000000uLL, 0);
      if ( !MatchCurrentFont(hWnd, (int)v2) )
      {
        SendMessageW(hWnd, 0x186u, 0LL, v10);
        *(_WORD *)v2 |= 0x10u;
      }
      SendMessageW(hWnd, 0xBu, 1uLL, v10);
      CurSel = lcbGetCurSel(hWnd);
    }
  }
  SetCursor(hCursor);
  return CurSel;
}
