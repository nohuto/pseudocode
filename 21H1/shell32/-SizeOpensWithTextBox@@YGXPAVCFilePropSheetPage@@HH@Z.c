/*
 * XREFs of ?SizeOpensWithTextBox@@YGXPAVCFilePropSheetPage@@HH@Z @ 0x69C3F53A
 * Callers:
 *     ?SetFriendlyNameText@@YGXPBGPAVCFilePropSheetPage@@PAUIAssocInfo@@H@Z @ 0x69C3F379 (-SetFriendlyNameText@@YGXPBGPAVCFilePropSheetPage@@PAUIAssocInfo@@H@Z.c)
 * Callees:
 *     _SHMapWindowRects@16 @ 0x69915B9F (_SHMapWindowRects@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __userpurge SizeOpensWithTextBox(int a1@<edx>, int a2@<ecx>, struct CFilePropSheetPage *a3, int a4, int a5)
{
  HWND DlgItem; // eax
  HWND v8; // eax
  HWND v9; // eax
  LONG left; // eax
  LONG right; // ebx
  LONG top; // edi
  int v13; // esi
  HWND v14; // eax
  HWND v15; // [esp-8h] [ebp-60h]
  HWND v16; // [esp-8h] [ebp-60h]
  size_t v17; // [esp-4h] [ebp-5Ch]
  int X; // [esp+10h] [ebp-48h]
  tagRECT v20; // [esp+14h] [ebp-44h] BYREF
  tagRECT Rect; // [esp+24h] [ebp-34h] BYREF
  tagRECT v22; // [esp+34h] [ebp-24h] BYREF
  tagRECT v23; // [esp+44h] [ebp-14h] BYREF

  LODWORD(v17) = 48;
  memset(&Rect, 0, v17);
  DlgItem = GetDlgItem(*(HWND *)(a2 + 16), 13108);
  GetWindowRect(DlgItem, &Rect);
  v8 = GetDlgItem(*(HWND *)(a2 + 16), 13155);
  GetWindowRect(v8, &v22);
  v9 = GetDlgItem(*(HWND *)(a2 + 16), 13153);
  GetWindowRect(v9, &v23);
  if ( SHMapWindowRects(0, *(HWND *)(a2 + 16), (LPPOINT)&Rect, 3) )
  {
    v20.left = 0;
    v15 = *(HWND *)(a2 + 16);
    v20.top = 0;
    v20.right = 4;
    v20.bottom = 0;
    MapDialogRect(v15, &v20);
    if ( a1 )
      left = v20.right + Rect.right;
    else
      left = Rect.left;
    v23.left = left;
    X = left;
    if ( a3 )
      right = v22.left - v20.right;
    else
      right = v22.right;
    top = v23.top;
    v13 = v23.bottom - v23.top;
    v16 = *(HWND *)(a2 + 16);
    v23.right = right;
    v14 = GetDlgItem(v16, 13153);
    SetWindowPos(v14, (HWND)1, X, top, right - X, v13, 4u);
  }
}
