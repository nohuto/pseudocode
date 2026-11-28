/*
 * XREFs of ?_OnSizeDialog@CBrowseForFolder@@AAEJPAUHWND__@@KK@Z @ 0x69ABE3C6
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z @ 0x69ABD263 (-_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SizeControls@CBrowseForFolder@@AAEPAXPAUHWND__@@PAXUtagRECT@@HH@Z @ 0x69ABE770 (-_SizeControls@CBrowseForFolder@@AAEPAXPAUHWND__@@PAXUtagRECT@@HH@Z.c)
 */

int __thiscall CBrowseForFolder::_OnSizeDialog(CBrowseForFolder *this, HWND hWnd, unsigned int a3, unsigned int a4)
{
  LONG v5; // ecx
  unsigned __int32 v6; // eax
  unsigned __int32 v7; // esi
  LONG v8; // edi
  HDWP v9; // eax
  int v10; // edi
  int v11; // esi
  HWND DlgItem; // eax
  HDWP v13; // eax
  CBrowseForFolder *v14; // ecx
  void *v15; // eax
  struct tagRECT v17; // [esp-18h] [ebp-58h]
  HWND v18; // [esp-8h] [ebp-48h]
  unsigned __int32 v19; // [esp+10h] [ebp-30h]
  struct tagRECT v20; // [esp+14h] [ebp-2Ch] BYREF
  int v21; // [esp+24h] [ebp-1Ch]
  int v22; // [esp+28h] [ebp-18h]
  tagRECT Rect; // [esp+2Ch] [ebp-14h] BYREF

  GetWindowRect(hWnd, &Rect);
  v5 = Rect.right - Rect.left;
  v6 = Rect.bottom - Rect.top;
  if ( (unsigned int)(Rect.right - Rect.left) < *((_DWORD *)this + 16) )
    v5 = *((_DWORD *)this + 16);
  if ( v6 < *((_DWORD *)this + 17) )
    v6 = *((_DWORD *)this + 17);
  v7 = v6 - *((_DWORD *)this + 15);
  v8 = v5 - *((_DWORD *)this + 14);
  *((_DWORD *)this + 15) = v6;
  v18 = (HWND)*((_DWORD *)this + 9);
  v20.left = v8;
  v19 = v7;
  *((_DWORD *)this + 14) = v5;
  GetWindowRect(v18, (LPRECT)&v20.right);
  MapWindowPoints(0, hWnd, (LPPOINT)&v20.right, 2u);
  if ( v8 || v7 )
  {
    v9 = BeginDeferWindowPos(15);
    v10 = a4 - *((_DWORD *)this + 19);
    v11 = a3 - *((_DWORD *)this + 18);
    v20.top = (LONG)v9;
    DlgItem = GetDlgItem(hWnd, 14151);
    SetWindowPos(DlgItem, 0, v11, v10, 0, 0, 0x15u);
    if ( v20.top )
    {
      v13 = DeferWindowPos(
              (HDWP)v20.top,
              *((HWND *)this + 9),
              0,
              0,
              0,
              v20.left + v21 - v20.right,
              v19 + v22 - v20.bottom,
              0x16u);
      if ( v13 )
      {
        *(_QWORD *)&v17.right = *(_QWORD *)&v20.right;
        *(_QWORD *)&v17.left = __PAIR64__(v19, v20.left);
        v15 = CBrowseForFolder::_SizeControls(v14, hWnd, v13, v17, v21, v22);
        if ( v15 )
          EndDeferWindowPos(v15);
      }
    }
  }
  return 0;
}
