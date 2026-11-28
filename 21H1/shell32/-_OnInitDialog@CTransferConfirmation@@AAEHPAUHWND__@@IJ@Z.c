/*
 * XREFs of ?_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z @ 0x69BD57E9
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EAEHPAUHWND__@@IIJ@Z @ 0x69BD3A80 (-_ConfirmDialogProc@CTransferConfirmation@@EAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     _LoadIconWithScaleDown@20 @ 0x698E1683 (_LoadIconWithScaleDown@20.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?SHInitializeInfotipControl@@YGXPAUHWND__@@@Z @ 0x69952841 (-SHInitializeInfotipControl@@YGXPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699950C5 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QAEX_N.c)
 *     ?ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z @ 0x69A2AEF2 (-ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z.c)
 *     ?SHCreateInfotipControl@@YGJPAUHWND__@@PAPAU1@@Z @ 0x69A60379 (-SHCreateInfotipControl@@YGJPAUHWND__@@PAPAU1@@Z.c)
 *     ?GetStockIcon@@YGJW4SHSTOCKICONID@@IPAPAUHICON__@@@Z @ 0x69AA0CBE (-GetStockIcon@@YGJW4SHSTOCKICONID@@IPAPAUHICON__@@@Z.c)
 *     ?CenterWindow@ConfirmationDlgUtils@@YGHPAUHWND__@@PBUtagRECT@@PAUtagPOINT@@@Z @ 0x69BA7914 (-CenterWindow@ConfirmationDlgUtils@@YGHPAUHWND__@@PBUtagRECT@@PAUtagPOINT@@@Z.c)
 *     ?ShiftWindow@ConfirmationDlgUtils@@YGXPAUHWND__@@HH@Z @ 0x69BA8309 (-ShiftWindow@ConfirmationDlgUtils@@YGXPAUHWND__@@HH@Z.c)
 *     ?GenerateImage@@YGJPAUIShellItem@@PBUtagSIZE@@PAPAUISharedBitmap@@@Z @ 0x69BD19B4 (-GenerateImage@@YGJPAUIShellItem@@PBUtagSIZE@@PAPAUISharedBitmap@@@Z.c)
 *     ?SetDialogDescriptionText@CTransferConfirmation@@AAE?AUtagRECT@@PAUHWND__@@PAUtagSIZE@@K@Z @ 0x69BD3674 (-SetDialogDescriptionText@CTransferConfirmation@@AAE-AUtagRECT@@PAUHWND__@@PAUtagSIZE@@K@Z.c)
 *     ?_CalculateMetrics@CTransferConfirmation@@AAEHPAUHWND__@@@Z @ 0x69BD3A0D (-_CalculateMetrics@CTransferConfirmation@@AAEHPAUHWND__@@@Z.c)
 *     ?_DisplayItemVertical@CTransferConfirmation@@AAEJIPAUHWND__@@PAUtagPOINT@@PAUtagSIZE@@@Z @ 0x69BD3B07 (-_DisplayItemVertical@CTransferConfirmation@@AAEJIPAUHWND__@@PAUtagPOINT@@PAUtagSIZE@@@Z.c)
 *     ?_FormatDescriptionText@CTransferConfirmation@@AAEJPAUHWND__@@@Z @ 0x69BD40BC (-_FormatDescriptionText@CTransferConfirmation@@AAEJPAUHWND__@@@Z.c)
 *     ?_SetupForDeleteMultiple@CTransferConfirmation@@AAEJPAUHWND__@@@Z @ 0x69BD629F (-_SetupForDeleteMultiple@CTransferConfirmation@@AAEJPAUHWND__@@@Z.c)
 *     ?_SetupForDiskFull@CTransferConfirmation@@AAEJPAUHWND__@@@Z @ 0x69BD6308 (-_SetupForDiskFull@CTransferConfirmation@@AAEJPAUHWND__@@@Z.c)
 *     ?_SetupForFileNotFound@CTransferConfirmation@@AAEJXZ @ 0x69BD65A4 (-_SetupForFileNotFound@CTransferConfirmation@@AAEJXZ.c)
 *     ?_SetupForInUseByApp@CTransferConfirmation@@AAEJPAUHWND__@@H@Z @ 0x69BD6698 (-_SetupForInUseByApp@CTransferConfirmation@@AAEJPAUHWND__@@H@Z.c)
 */

LPCWSTR __thiscall CTransferConfirmation::_OnInitDialog(
        CTransferConfirmation *this,
        HWND hWnd,
        unsigned int a3,
        int a4)
{
  CTransferConfirmation *v4; // ebx
  HWND *v5; // edi
  int v6; // ecx
  SHSTOCKICONID v7; // ecx
  HWND *v8; // edi
  HRESULT IconWithScaleDown; // eax
  int v10; // ecx
  HWND v11; // ecx
  HWND v12; // eax
  struct tagRECT *v13; // eax
  HWND v14; // edi
  HWND v15; // eax
  HWND v16; // eax
  unsigned int v17; // eax
  HWND v18; // edi
  int v19; // esi
  _DWORD **v20; // ecx
  unsigned int v21; // esi
  HWND v22; // eax
  HWND v23; // esi
  int v24; // esi
  ConfirmationDlgUtils *v25; // ebx
  unsigned int i; // esi
  HWND v27; // eax
  UINT v28; // esi
  HWND v29; // eax
  int v30; // ecx
  HWND v31; // eax
  int v32; // ecx
  UINT_PTR v34; // [esp-Ch] [ebp-64h]
  __int128 v35; // [esp-8h] [ebp-60h]
  int v36; // [esp-8h] [ebp-60h]
  int v37; // [esp-4h] [ebp-5Ch]
  const struct _GUID *v38; // [esp+0h] [ebp-58h]
  LPARAM v39; // [esp+0h] [ebp-58h]
  const struct _GUID *v40; // [esp+4h] [ebp-54h]
  struct tagPOINT *v41; // [esp+8h] [ebp-50h]
  LPCWSTR lpString; // [esp+Ch] [ebp-4Ch] BYREF
  LPARAM lParam; // [esp+10h] [ebp-48h] BYREF
  HWND DlgItem; // [esp+18h] [ebp-40h] BYREF
  int top; // [esp+1Ch] [ebp-3Ch]
  LONG right; // [esp+20h] [ebp-38h]
  LONG bottom; // [esp+24h] [ebp-34h]
  HWND hDlg; // [esp+28h] [ebp-30h] BYREF
  unsigned int v49; // [esp+2Ch] [ebp-2Ch] BYREF
  tagRECT Rect; // [esp+30h] [ebp-28h] BYREF
  tagRECT v51; // [esp+40h] [ebp-18h] BYREF

  v4 = this;
  v49 = (unsigned int)this;
  hDlg = hWnd;
  CTransferConfirmation::_CalculateMetrics(this, hWnd);
  lParam = 0LL;
  GetWindowRect(hWnd, (LPRECT)((char *)v4 + 104));
  v5 = (HWND *)((char *)v4 + 256);
  if ( (SHCreateInfotipControl(hWnd, (HWND *)v4 + 64) & 0x80000000) == 0 )
  {
    SHInitializeInfotipControl(*v5);
    DWORD1(v35) = *((_DWORD *)v4 + 28) - *((_DWORD *)v4 + 26);
    LODWORD(v35) = 0;
    SendMessageW(*v5, 0x418u, v35, *((LPARAM *)&v35 + 1));
  }
  if ( *((_DWORD *)v4 + 31)
    && TResourceStringAllocCopyEx<unsigned short *>(
         hinst,
         (int)v5,
         v6,
         ResourceStringAllocCopyExLocalAlloc,
         v6,
         (void **)&lpString) >= 0 )
  {
    SetWindowTextW(hWnd, lpString);
    LocalFree((HLOCAL)lpString);
  }
  DlgItem = GetDlgItem(hWnd, 12297);
  GetClientRect(DlgItem, &Rect);
  v7 = *((_DWORD *)v4 + 34);
  if ( v7 == -1 )
  {
    if ( !*((_DWORD *)v4 + 32) )
      goto LABEL_14;
    v10 = Rect.right - Rect.left;
    if ( Rect.right - Rect.left >= Rect.bottom - Rect.top )
      v10 = Rect.bottom - Rect.top;
    v8 = (HWND *)((char *)v4 + 140);
    IconWithScaleDown = LoadIconWithScaleDown(hinst, (PCWSTR)*((unsigned __int16 *)v4 + 64), v10, v10, (HICON *)v4 + 35);
  }
  else
  {
    v8 = (HWND *)((char *)v4 + 140);
    IconWithScaleDown = GetStockIcon(0x100u, v7, (HICON *)v4 + 35, DWORD2(v35), (HICON *)HIDWORD(v35));
  }
  if ( IconWithScaleDown >= 0 )
  {
    ReplaceDlgIcon(*v8, DWORD2(v35), (HICON)HIDWORD(v35));
    goto LABEL_15;
  }
LABEL_14:
  ShowWindow(DlgItem, 0);
  LODWORD(lParam) = -(Rect.right + *((_DWORD *)v4 + 23));
LABEL_15:
  lpString = (LPCWSTR)1;
  if ( IsEqualGUID((const struct _GUID *)DWORD2(v35), (const struct _GUID *)HIDWORD(v35)) )
  {
    CTransferConfirmation::_SetupForInUseByApp(v4, hWnd, 0);
    goto LABEL_48;
  }
  if ( IsEqualGUID((const struct _GUID *)DWORD2(v35), (const struct _GUID *)HIDWORD(v35)) )
  {
    CTransferConfirmation::_SetupForInUseByApp(v4, hWnd, 1);
    goto LABEL_48;
  }
  if ( IsEqualGUID((const struct _GUID *)DWORD2(v35), (const struct _GUID *)HIDWORD(v35)) )
  {
    CTransferConfirmation::_SetupForFileNotFound(v4);
LABEL_47:
    CTransferConfirmation::_FormatDescriptionText(v4, hWnd);
    goto LABEL_48;
  }
  if ( IsEqualGUID((const struct _GUID *)DWORD2(v35), (const struct _GUID *)HIDWORD(v35))
    || IsEqualGUID((const struct _GUID *)DWORD2(v35), (const struct _GUID *)HIDWORD(v35))
    || IsEqualGUID((const struct _GUID *)DWORD2(v35), (const struct _GUID *)HIDWORD(v35))
    || IsEqualGUID((const struct _GUID *)DWORD2(v35), (const struct _GUID *)HIDWORD(v35)) )
  {
    CTransferConfirmation::_SetupForDiskFull(v4, hWnd);
    goto LABEL_47;
  }
  if ( IsEqualGUID((const struct _GUID *)DWORD2(v35), (const struct _GUID *)HIDWORD(v35))
    || IsEqualGUID((const struct _GUID *)DWORD2(v35), (const struct _GUID *)HIDWORD(v35))
    || IsEqualGUID((const struct _GUID *)DWORD2(v35), (const struct _GUID *)HIDWORD(v35)) )
  {
    CTransferConfirmation::_SetupForDeleteMultiple(v4, v11);
    goto LABEL_48;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
    1u,
    3u,
    (int)v11);
  if ( !IsEqualGUID((const struct _GUID *)DWORD2(v35), (const struct _GUID *)HIDWORD(v35))
    && !IsEqualGUID((const struct _GUID *)DWORD2(v35), (const struct _GUID *)HIDWORD(v35))
    && !IsEqualGUID((const struct _GUID *)DWORD2(v35), (const struct _GUID *)HIDWORD(v35))
    && !IsEqualGUID((const struct _GUID *)DWORD2(v35), (const struct _GUID *)HIDWORD(v35))
    && !IsEqualGUID((const struct _GUID *)DWORD2(v35), (const struct _GUID *)HIDWORD(v35))
    && !IsEqualGUID((const struct _GUID *)DWORD2(v35), (const struct _GUID *)HIDWORD(v35)) )
  {
    if ( !*((_DWORD *)v4 + 36) )
      goto LABEL_48;
    goto LABEL_47;
  }
  DlgItem = GetDlgItem(hWnd, 16978);
  if ( DlgItem )
  {
    if ( IsEqualGUID((const struct _GUID *)DWORD2(v35), (const struct _GUID *)HIDWORD(v35))
      || IsEqualGUID((const struct _GUID *)DWORD2(v35), (const struct _GUID *)HIDWORD(v35))
      || IsEqualGUID((const struct _GUID *)DWORD2(v35), (const struct _GUID *)HIDWORD(v35)) )
    {
      ShowWindow(DlgItem, 0);
    }
    else
    {
      ShowWindow(DlgItem, 5);
    }
  }
  CTransferConfirmation::_FormatDescriptionText(v4, hWnd);
  v12 = GetDlgItem(hWnd, 6);
  if ( v12 )
  {
    SetFocus(v12);
    lpString = 0;
  }
LABEL_48:
  if ( *((_BYTE *)v4 + 184) )
  {
    v13 = CTransferConfirmation::SetDialogDescriptionText(v4, &v51, hWnd, (struct tagSIZE *)&lParam, 16992);
    v36 = 16779;
  }
  else
  {
    v13 = CTransferConfirmation::SetDialogDescriptionText(v4, &v51, hWnd, (struct tagSIZE *)&lParam, 16779);
    v36 = 16992;
  }
  DlgItem = (HWND)v13->left;
  top = v13->top;
  right = v13->right;
  bottom = v13->bottom;
  v14 = hDlg;
  v15 = GetDlgItem(hDlg, v36);
  ShowWindow(v15, 0);
  v16 = DlgItem;
  DlgItem = 0;
  v51.left = (LONG)v16;
  v51.top = *((_DWORD *)v4 + 24) + HIDWORD(lParam) + bottom;
  v17 = *((_DWORD *)v4 + 61);
  if ( v17 )
  {
    v18 = DlgItem;
    v19 = 0;
    do
    {
      v20 = *(_DWORD ***)((char *)v4 + v19 + 196);
      top = 120;
      DlgItem = (HWND)120;
      GenerateImage(
        &DlgItem,
        v20,
        v19,
        (struct IShellItem *)((char *)v4 + v19 + 216),
        (const struct tagSIZE *)DWORD2(v35),
        (struct ISharedBitmap **)HIDWORD(v35));
      v17 = *((_DWORD *)v4 + 61);
      v18 = (HWND)((char *)v18 + 1);
      v19 += 24;
    }
    while ( (unsigned int)v18 < v17 );
    v14 = hDlg;
  }
  v21 = 0;
  if ( v17 )
  {
    do
      CTransferConfirmation::_DisplayItemVertical(v4, v21++, v14, (struct tagPOINT *)&v51, (struct tagSIZE *)&lParam);
    while ( v21 < *((_DWORD *)v4 + 61) );
  }
  if ( (*((_BYTE *)v4 + 12) & 8) != 0 )
  {
    if ( *((_DWORD *)v4 + 19) )
    {
      v37 = *((_DWORD *)v4 + 19);
      hDlg = 0;
      if ( SHFormatResMessageArgAlloc((int)g_hinst, 16928, (LPWSTR)&hDlg, v37) >= 0 )
      {
        SetDlgItemTextW(v14, 16663, (LPCWSTR)hDlg);
        LocalFree(hDlg);
      }
    }
    CheckDlgButton(v14, 16663, *((_DWORD *)v4 + 22) != 0);
  }
  else
  {
    v22 = GetDlgItem(v14, 16663);
    v23 = v22;
    if ( v22 )
    {
      ShowWindow(v22, 0);
      GetClientRect(v23, &v51);
      *((_DWORD *)v4 + 29) -= v51.bottom + *((_DWORD *)v4 + 24);
    }
  }
  v24 = lParam;
  if ( (_DWORD)lParam )
  {
    DWORD1(v35) = lParam;
    EnumChildWindows(v14, ConfirmationDlgUtils::ShiftLeftCallBack, *(LPARAM *)((char *)&v35 + 4));
    if ( (GetWindowLongW(v14, -20) & 0x400000) == 0 )
      *((_DWORD *)v4 + 28) += v24;
  }
  if ( HIDWORD(lParam) )
  {
    v25 = (ConfirmationDlgUtils *)HIDWORD(lParam);
    for ( i = 0; i < 9; ++i )
    {
      v27 = GetDlgItem(v14, dword_6988C088[i]);
      if ( v27 )
        ConfirmationDlgUtils::ShiftWindow(0, v27, v25, (HWND)DWORD2(v35), SHIDWORD(v35), (int)v41);
    }
    v4 = (CTransferConfirmation *)v49;
    *(_DWORD *)(v49 + 116) += HIDWORD(lParam);
  }
  v28 = 6;
  if ( ConfirmationDlgUtils::CenterWindow(
         (_DWORD *)v4 + 26,
         v14,
         (ConfirmationDlgUtils *)&v51,
         (HWND)DWORD2(v35),
         (const struct tagRECT *)HIDWORD(v35),
         v41) )
  {
    v28 = 4;
  }
  SetWindowPos(
    v14,
    0,
    v51.left,
    v51.top,
    *((_DWORD *)v4 + 28) - *((_DWORD *)v4 + 26),
    *((_DWORD *)v4 + 29) - *((_DWORD *)v4 + 27),
    v28);
  if ( IsEqualGUID(v38, v40) || IsEqualGUID((const struct _GUID *)v39, (const struct _GUID *)HIDWORD(v39)) )
  {
    v29 = GetDlgItem(v14, 6);
    if ( v29 )
    {
      SetFocus(v29);
      lpString = 0;
    }
  }
  v30 = *((_DWORD *)v4 + 17);
  if ( v30
    && (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v30 + 12))(
         *(_DWORD *)(*(_DWORD *)v30 + 12),
         v30,
         &v49) >= 0 )
  {
    HIDWORD(v34) = v49;
    LODWORD(v34) = 1;
    *((_DWORD *)v4 + 48) = SetTimer(v14, v34, 0, (TIMERPROC)v39);
  }
  v31 = GetDlgItem(v14, 100);
  if ( v31 )
    SendMessageW(v31, 0x160Cu, 0x100000000uLL, v39);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v32,
      (const EVENT_DESCRIPTOR *)ConflictResolution_CRUD_Open_Stop,
      v32,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v51);
  return lpString;
}
