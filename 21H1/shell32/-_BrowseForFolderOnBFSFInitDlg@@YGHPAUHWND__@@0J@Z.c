/*
 * XREFs of ?_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z @ 0x69ABCC15
 * Callers:
 *     ?_BrowseDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ABCA40 (-_BrowseDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _ResourceCStrToStrW@8 @ 0x698BEC90 (_ResourceCStrToStrW@8.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     _SHCloneSpecialIDList@12 @ 0x6996B5E0 (_SHCloneSpecialIDList@12.c)
 *     _Shell_GetImageLists@8 @ 0x6996C060 (_Shell_GetImageLists@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_BFSFHandleSelChanged@@YGXPAUBFSF@@PAUtagNMTREEVIEWW@@@Z @ 0x69A0CFEA (-_BFSFHandleSelChanged@@YGXPAUBFSF@@PAUtagNMTREEVIEWW@@@Z.c)
 *     ?AdjustDlgCaptionForFlags@@YGXPAUHWND__@@I@Z @ 0x69ABBF01 (-AdjustDlgCaptionForFlags@@YGXPAUHWND__@@I@Z.c)
 *     ?BFSFCallback@@YGHPAUBFSF@@IJ@Z @ 0x69ABBF86 (-BFSFCallback@@YGHPAUBFSF@@IJ@Z.c)
 *     ?SetupTreeControlVisuals@@YGXPAUHWND__@@@Z @ 0x69ABC3CC (-SetupTreeControlVisuals@@YGXPAUHWND__@@@Z.c)
 *     ?_BFSFAddItemToTree@@YGPAU_TREEITEM@@PAUHWND__@@PAU1@PAUIShellItem@@PBU_ITEMIDLIST_RELATIVE@@H@Z @ 0x69ABC472 (-_BFSFAddItemToTree@@YGPAU_TREEITEM@@PAUHWND__@@PAU1@PAUIShellItem@@PBU_ITEMIDLIST_RELATIVE@@H@Z.c)
 *     ?_BFSFGetIDListFromTreeItem@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAU_TREEITEM@@@Z @ 0x69ABC681 (-_BFSFGetIDListFromTreeItem@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAU_TREEITEM@@@Z.c)
 */

int __userpurge _BrowseForFolderOnBFSFInitDlg@<eax>(HWND a1@<ecx>, LONG dwNewLong, HWND a3, int a4)
{
  HWND v4; // ebx
  HWND v5; // esi
  const WCHAR *v6; // edx
  const WCHAR *v7; // eax
  WCHAR *v8; // edi
  HWND DlgItem; // edi
  int v10; // eax
  HWND v11; // esi
  HWND v12; // eax
  int v13; // eax
  struct _TREEITEM *v14; // eax
  struct _TREEITEM *v15; // eax
  struct _TREEITEM *v16; // eax
  struct _TREEITEM *v17; // eax
  void *v18; // eax
  const ITEMIDLIST *v19; // ebx
  int v20; // esi
  ITEMIDLIST *v21; // eax
  LONG v22; // eax
  __int128 v24; // [esp-8h] [ebp-F4h]
  WPARAM v25; // [esp-8h] [ebp-F4h]
  WPARAM v26; // [esp-8h] [ebp-F4h]
  LPARAM v27; // [esp+0h] [ebp-ECh]
  LPARAM v28; // [esp+0h] [ebp-ECh]
  _BYTE v29[60]; // [esp+10h] [ebp-DCh] BYREF
  LONG y; // [esp+4Ch] [ebp-A0h]
  int v31; // [esp+6Ch] [ebp-80h]
  LONG v32; // [esp+7Ch] [ebp-70h]
  BOOL v33; // [esp+80h] [ebp-6Ch]
  LPVOID pv; // [esp+84h] [ebp-68h]
  HIMAGELIST phimlSmall; // [esp+88h] [ebp-64h] BYREF
  HWND hWndTo; // [esp+8Ch] [ebp-60h]
  UINT uFlags; // [esp+90h] [ebp-5Ch]
  _DWORD v38[10]; // [esp+94h] [ebp-58h] BYREF
  tagRECT v39; // [esp+BCh] [ebp-30h] BYREF
  tagRECT Rect; // [esp+CCh] [ebp-20h] BYREF
  tagPOINT Points; // [esp+DCh] [ebp-10h] BYREF

  v4 = (HWND)dwNewLong;
  v5 = a1;
  v32 = dwNewLong;
  v6 = *(const WCHAR **)(dwNewLong + 16);
  hWndTo = a1;
  v7 = ResourceCStrToStrW(g_hinst, v6);
  v8 = (WCHAR *)v7;
  if ( v7 )
  {
    SetDlgItemTextW(v5, 14146, v7);
    LocalFree(v8);
  }
  if ( (GetWindowLongW(*(HWND *)dwNewLong, -20) & 0x400000) == 0 )
    SHSetWindowBits(v5, -20, 0x400000, 0);
  SetWindowLongW(v5, 8, dwNewLong);
  *(_DWORD *)(dwNewLong + 32) = v5;
  DlgItem = GetDlgItem(v5, 14145);
  *(_DWORD *)(dwNewLong + 36) = DlgItem;
  if ( DlgItem )
  {
    Points.x = 0;
    Points.y = 0;
    uFlags = 55;
    GetClientRect(DlgItem, &Rect);
    MapWindowPoints(DlgItem, v5, (LPPOINT)&Rect, 2u);
    *(_DWORD *)(dwNewLong + 40) = GetDlgItem(v5, 14148);
    v10 = *(_DWORD *)(dwNewLong + 20);
    if ( (v10 & 4) == 0 )
    {
      v11 = GetDlgItem(v5, 14147);
      ShowWindow(v11, 0);
      MapWindowPoints(v11, hWndTo, &Points, 1u);
      v5 = hWndTo;
      Rect.top = Points.y;
      v10 = *(_DWORD *)(dwNewLong + 20);
      uFlags = 52;
    }
    if ( (v10 & 0x10) != 0 )
    {
      GetClientRect(*(HWND *)(dwNewLong + 40), &v39);
      SetWindowPos(*(HWND *)(dwNewLong + 40), 0, Rect.left, Rect.top, 0, 0, 0x15u);
      Rect.top += v39.bottom + 4 * GetSystemMetrics(46) - v39.top;
      uFlags = 52;
      v12 = GetDlgItem(v5, 14148);
      SHAutoComplete(v12, 0x17u);
    }
    else
    {
      DestroyWindow(*(HWND *)(dwNewLong + 40));
      *(_DWORD *)(dwNewLong + 40) = 0;
    }
    if ( Shell_GetImageLists(0, &phimlSmall) )
    {
      DWORD1(v24) = phimlSmall;
      LODWORD(v24) = 0;
      SendMessageW(DlgItem, 0x1109u, v24, *((LPARAM *)&v24 + 1));
    }
    SetupTreeControlVisuals(DlgItem);
    SetWindowPos(DlgItem, 0, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, uFlags);
  }
  v13 = *(_DWORD *)(dwNewLong + 4);
  if ( v13 )
  {
    if ( (v13 & 0xFFFF0000) != 0 )
      v14 = (struct _TREEITEM *)ILClone(*(LPCITEMIDLIST *)(dwNewLong + 4));
    else
      v14 = (struct _TREEITEM *)SHCloneSpecialIDList(0, v13, 1);
    hWndTo = (HWND)v14;
    if ( !v14 )
      goto LABEL_40;
    v15 = _BFSFAddItemToTree(
            -65536,
            DlgItem,
            0,
            v14,
            (struct IShellItem *)1,
            (const struct _ITEMIDLIST_RELATIVE *)DWORD2(v24),
            SHIDWORD(v24));
    uFlags = (UINT)v15;
    if ( v15 )
    {
      DWORD1(v24) = v15;
      LODWORD(v24) = 2;
      SendMessageW(DlgItem, 0x1102u, v24, *((LPARAM *)&v24 + 1));
    }
    CoTaskMemFree(hWndTo);
  }
  else
  {
    v16 = (struct _TREEITEM *)SHCloneSpecialIDList(0, 0, 0);
    Points.y = (LONG)v16;
    if ( !v16 )
    {
LABEL_40:
      DWORD1(v24) = 0;
      EndDialog(v5, *(INT_PTR *)((char *)&v24 + 4));
      return 0;
    }
    v17 = _BFSFAddItemToTree(
            -65536,
            DlgItem,
            0,
            v16,
            (struct IShellItem *)1,
            (const struct _ITEMIDLIST_RELATIVE *)DWORD2(v24),
            SHIDWORD(v24));
    uFlags = (UINT)v17;
    if ( v17 )
    {
      DWORD1(v24) = v17;
      LODWORD(v24) = 2;
      SendMessageW(DlgItem, 0x1102u, v24, *((LPARAM *)&v24 + 1));
      phimlSmall = (HIMAGELIST)SHCloneSpecialIDList(0, 17, 0);
      if ( phimlSmall )
      {
        DWORD1(v24) = uFlags;
        v33 = 0;
        LODWORD(v24) = 4;
        v18 = (void *)SendMessageW(DlgItem, 0x110Au, v24, *((LPARAM *)&v24 + 1));
        pv = v18;
        if ( v18 )
        {
          v19 = (const ITEMIDLIST *)phimlSmall;
          v20 = (int)v18;
          do
          {
            if ( v33 )
              break;
            v21 = _BFSFGetIDListFromTreeItem(DlgItem, v20);
            pv = v21;
            if ( v21 )
            {
              v33 = ILIsEqual(v21, v19);
              if ( v33 )
              {
                DWORD1(v24) = v20;
                LODWORD(v24) = 2;
                SendMessageW(DlgItem, 0x1102u, v24, *((LPARAM *)&v24 + 1));
                HIDWORD(v25) = v20;
                LODWORD(v25) = 9;
                SendMessageW(DlgItem, 0x110Bu, v25, v27);
              }
              CoTaskMemFree(pv);
            }
            DWORD1(v24) = v20;
            LODWORD(v24) = 1;
            v20 = SendMessageW(DlgItem, 0x110Au, v24, *((LPARAM *)&v24 + 1));
          }
          while ( v20 );
          v4 = (HWND)v32;
          v5 = hWndTo;
        }
        CoTaskMemFree(phimlSmall);
      }
    }
    CoTaskMemFree((LPVOID)Points.y);
  }
  if ( !uFlags )
    goto LABEL_40;
  v22 = SendMessageW(DlgItem, 0x110Au, 9uLL, *((LPARAM *)&v24 + 1));
  Points.y = v22;
  if ( v22 )
  {
    v38[1] = v22;
    HIDWORD(v26) = v38;
    LODWORD(v26) = 0;
    v38[0] = 4;
    SendMessageW(DlgItem, 0x113Eu, v26, v28);
    y = Points.y;
    v31 = v38[9];
    _BFSFHandleSelChanged((int)v4, (int)v29);
  }
  AdjustDlgCaptionForFlags(v5, *((_DWORD *)v4 + 5));
  BFSFCallback(1, v4, 0, v28, SHIDWORD(v28));
  return 1;
}
