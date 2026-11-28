/*
 * XREFs of ?_OnInitDialog@CBrowseForFolder@@AAEJPAUHWND__@@@Z @ 0x69ABDA58
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z @ 0x69ABD263 (-_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _ResourceCStrToStrW@8 @ 0x698BEC90 (_ResourceCStrToStrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AdjustDlgCaptionForFlags@@YGXPAUHWND__@@I@Z @ 0x69ABBF01 (-AdjustDlgCaptionForFlags@@YGXPAUHWND__@@I@Z.c)
 *     ?BFSFCallback@@YGHPAUBFSF@@IJ@Z @ 0x69ABBF86 (-BFSFCallback@@YGHPAUBFSF@@IJ@Z.c)
 *     ?_InitAutoComplete@CBrowseForFolder@@AAEJPAUHWND__@@@Z @ 0x69ABD4BF (-_InitAutoComplete@CBrowseForFolder@@AAEJPAUHWND__@@@Z.c)
 *     ?_OnCreateNameSpace@CBrowseForFolder@@AAEHPAUHWND__@@PAUtagRECT@@@Z @ 0x69ABD77A (-_OnCreateNameSpace@CBrowseForFolder@@AAEHPAUHWND__@@PAUtagRECT@@@Z.c)
 *     ?_OnInitSize@CBrowseForFolder@@AAEJPAUHWND__@@@Z @ 0x69ABDD26 (-_OnInitSize@CBrowseForFolder@@AAEJPAUHWND__@@@Z.c)
 *     ?_OnLoadSize@CBrowseForFolder@@AAEJPAUHWND__@@@Z @ 0x69ABDDD2 (-_OnLoadSize@CBrowseForFolder@@AAEJPAUHWND__@@@Z.c)
 */

int __thiscall CBrowseForFolder::_OnInitDialog(CBrowseForFolder *this, HWND hDlg)
{
  HWND v3; // edi
  HWND DlgItem; // eax
  int v5; // ecx
  HWND v6; // eax
  HWND v7; // eax
  HWND v8; // edi
  HWND v9; // esi
  HWND v10; // esi
  HWND v11; // eax
  HWND v12; // eax
  HWND *v13; // esi
  HWND v14; // eax
  const WCHAR *v15; // eax
  PWSTR v16; // eax
  PWSTR v17; // esi
  HWND v18; // eax
  HWND v19; // eax
  const WCHAR *v21; // [esp-4h] [ebp-4Ch]
  unsigned int v22; // [esp+0h] [ebp-48h]
  unsigned int v23; // [esp+0h] [ebp-48h]
  int v24; // [esp+4h] [ebp-44h]
  int v25; // [esp+4h] [ebp-44h]
  HLOCAL hMem; // [esp+Ch] [ebp-3Ch]
  WCHAR *hMema; // [esp+Ch] [ebp-3Ch]
  tagRECT v28; // [esp+14h] [ebp-34h] BYREF
  tagRECT Rect; // [esp+24h] [ebp-24h] BYREF
  tagRECT v30; // [esp+34h] [ebp-14h] BYREF

  hMem = 0;
  v3 = hDlg;
  *(_DWORD *)(*((_DWORD *)this + 11) + 32) = hDlg;
  *((_DWORD *)this + 10) = hDlg;
  DlgItem = GetDlgItem(hDlg, 14145);
  GetWindowRect(DlgItem, &Rect);
  v5 = *((_DWORD *)this + 11);
  if ( (*(_DWORD *)(v5 + 20) & 0x110) == 0x110 )
  {
    *(_DWORD *)(v5 + 20) &= ~0x100u;
    v5 = *((_DWORD *)this + 11);
  }
  if ( (*(_DWORD *)(v5 + 20) & 0x200) != 0 )
  {
    v6 = GetDlgItem(hDlg, 14150);
    EnableWindow(v6, 0);
    v7 = GetDlgItem(hDlg, 14150);
    ShowWindow(v7, 0);
    v5 = *((_DWORD *)this + 11);
  }
  if ( (*(_BYTE *)(v5 + 20) & 0x10) == 0 )
  {
    v8 = GetDlgItem(hDlg, 14148);
    v9 = GetDlgItem(hDlg, 14152);
    EnableWindow(v8, 0);
    EnableWindow(v9, 0);
    ShowWindow(v8, 0);
    ShowWindow(v9, 0);
    GetWindowRect(v8, &v30);
    v5 = *((_DWORD *)this + 11);
    v3 = hDlg;
    hMem = (HLOCAL)v30.bottom;
  }
  if ( (*(_DWORD *)(v5 + 20) & 0x100) == 0 )
  {
    v10 = GetDlgItem(v3, 14153);
    EnableWindow(v10, 0);
    ShowWindow(v10, 0);
    v5 = *((_DWORD *)this + 11);
  }
  if ( (*(_DWORD *)(v5 + 20) & 0x110) == 0 )
    Rect.bottom = (LONG)hMem;
  v11 = GetDlgItem(v3, 14145);
  EnableWindow(v11, 0);
  v12 = GetDlgItem(v3, 14145);
  ShowWindow(v12, 0);
  MapWindowPoints(0, v3, (LPPOINT)&Rect, 2u);
  if ( CBrowseForFolder::_OnCreateNameSpace((LPVOID *)this, v3, &Rect) )
  {
    v13 = (HWND *)((char *)this + 36);
    if ( IUnknown_GetWindow(*((IUnknown **)this + 4), (HWND *)this + 9) >= 0 )
    {
      v14 = GetDlgItem(v3, 14145);
      SetWindowPos(*v13, v14, 0, 0, 0, 0, 0x13u);
      v15 = ResourceCStrToStrW(g_hinst, *(PCWSTR *)(*((_DWORD *)this + 11) + 16));
      hMema = (WCHAR *)v15;
      if ( v15 )
      {
        SetWindowTextW(*v13, v15);
        LocalFree(hMema);
      }
    }
  }
  v16 = ResourceCStrToStrW(g_hinst, *(PCWSTR *)(*((_DWORD *)this + 11) + 16));
  v17 = v16;
  if ( v16 )
  {
    v21 = v16;
    v18 = GetDlgItem(v3, 14146);
    SetWindowTextW(v18, v21);
    LocalFree(v17);
  }
  v19 = GetDlgItem(v3, 14148);
  CBrowseForFolder::_InitAutoComplete((LPVOID *)this, v19);
  AdjustDlgCaptionForFlags(v3, *(_DWORD *)(*((_DWORD *)this + 11) + 20));
  BFSFCallback(1, *((_DWORD **)this + 11), 0, v22, v24);
  BFSFCallback(5, *((_DWORD **)this + 11), this, v23, v25);
  GetClientRect(v3, &v28);
  *((_DWORD *)this + 18) = GetSystemMetrics(2);
  *((_DWORD *)this + 19) = GetSystemMetrics(3);
  *((_DWORD *)this + 16) = v28.right - v28.left;
  *((_DWORD *)this + 17) = v28.bottom - v28.top;
  GetWindowRect(v3, &v28);
  *((_DWORD *)this + 14) = v28.right - v28.left;
  *((_DWORD *)this + 15) = v28.bottom - v28.top;
  if ( CBrowseForFolder::_OnLoadSize(this, v3) )
    CBrowseForFolder::_OnInitSize(this, v3);
  return 0;
}
