/*
 * XREFs of ?_EditWndProc@CScopeDialog@@AAGJPAUHWND__@@IIJ@Z @ 0x69A5725B
 * Callers:
 *     ?s_EditWndProc@CScopeDialog@@CGJPAUHWND__@@IIJIK@Z @ 0x69A591E0 (-s_EditWndProc@CScopeDialog@@CGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _Mirror_IsProcessRTL@0 @ 0x69AA144D (_Mirror_IsProcessRTL@0.c)
 *     _ImageList_Draw@24 @ 0x69CEE41F (_ImageList_Draw@24.c)
 */

int __userpurge CScopeDialog::_EditWndProc@<eax>(
        HWND a1@<edx>,
        int a2@<ecx>,
        CScopeDialog *this,
        HWND hWnd,
        UINT uMsg,
        unsigned int a6,
        int a7)
{
  HDC v10; // eax
  int v11; // eax
  HWND v12; // eax
  HWND DlgItem; // eax
  HWND v14; // [esp-8h] [ebp-70h]
  UINT v15; // [esp-4h] [ebp-6Ch]
  WPARAM v16; // [esp+0h] [ebp-68h]
  WPARAM v17; // [esp+0h] [ebp-68h]
  LPARAM v18; // [esp+0h] [ebp-68h]
  LPARAM v19; // [esp+8h] [ebp-60h]
  int v20; // [esp+Ch] [ebp-5Ch]
  HDC hdcDst; // [esp+10h] [ebp-58h]
  tagPAINTSTRUCT Paint; // [esp+14h] [ebp-54h] BYREF
  tagRECT Rect; // [esp+54h] [ebp-14h] BYREF

  if ( this == (CScopeDialog *)7 )
  {
    SendMessageW(*(HWND *)(a2 + 24), 0x401u, 0x103uLL, v16);
    DlgItem = GetDlgItem(*(HWND *)(a2 + 24), 1);
    SendMessageW(DlgItem, 0xF4u, 0x100000000uLL, v18);
    v15 = uMsg;
    v14 = hWnd;
    return DefSubclassProc(v14, v15, v17, v19);
  }
  if ( this == (CScopeDialog *)8 )
  {
    if ( (unsigned int)SendMessageW((HWND)*(_DWORD *)(a2 + 24), 0x400u, 0LL, v16) != 1 )
    {
      SendMessageW(*(HWND *)(a2 + 24), 0x401u, 1uLL, v17);
      if ( hWnd != GetDlgItem(*(HWND *)(a2 + 24), 259) )
      {
        v12 = GetDlgItem(*(HWND *)(a2 + 24), 259);
        SendMessageW(v12, 0xF4u, 0x100000000uLL, v17);
      }
    }
    v15 = uMsg;
    v14 = hWnd;
    return DefSubclassProc(v14, v15, v17, v19);
  }
  if ( this != (CScopeDialog *)15 && this != (CScopeDialog *)792 )
    return DefSubclassProc(hWnd, uMsg, v16, v19);
  v10 = BeginPaint(a1, &Paint);
  hdcDst = v10;
  if ( !v10 )
    return DefSubclassProc(hWnd, uMsg, v16, v19);
  v20 = DefSubclassProc((HWND)v10, uMsg, v16, v19);
  if ( *(_DWORD *)(a2 + 92) )
  {
    if ( Mirror_IsProcessRTL() || (GetWindowLongW(*(HWND *)(a2 + 24), -20) & 0x400000) != 0 )
    {
      GetWindowRect(a1, &Rect);
      v11 = Rect.right - Rect.left - 19;
    }
    else
    {
      v11 = 3;
    }
    ImageList_Draw(*(HIMAGELIST *)(a2 + 92), 0, hdcDst, v11, 2, 0);
  }
  EndPaint(a1, &Paint);
  return v20;
}
