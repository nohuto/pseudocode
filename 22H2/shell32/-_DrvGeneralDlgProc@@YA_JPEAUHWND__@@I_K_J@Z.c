/*
 * XREFs of ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802D5240
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGraphicsInit@@QEAA@XZ @ 0x180030130 (--1CGraphicsInit@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801ECE68 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     LaunchDiskCleanup @ 0x18025B480 (LaunchDiskCleanup.c)
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x1802D4890 (-Release@CDriveProps@@QEAAKXZ.c)
 *     ?Release@CDrvSizeThreadData@@QEAAJXZ @ 0x1802D4900 (-Release@CDrvSizeThreadData@@QEAAJXZ.c)
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802D549C (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802D57C8 (-_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z @ 0x1802D5874 (-_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z.c)
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802D5908 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x1802D5DA4 (-_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtSetSpaceValues@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802D5EDC (-_DrvPrshtSetSpaceValues@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 */

__int64 __fastcall _DrvGeneralDlgProc(HWND a1, int a2, int a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // edi
  HWND DlgItem; // rax
  int DriveNumberW; // eax
  __int64 v18; // rcx
  HWND Parent; // rax
  void *v21; // rbp
  CDriveProps *v22; // rcx
  CDrvSizeThreadData *v23; // rcx

  WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  v9 = WindowLongPtrW;
  v10 = a2 - 2;
  if ( !v10 )
  {
    if ( WindowLongPtrW )
    {
      v21 = *(void **)(WindowLongPtrW + 104);
      if ( v21 )
      {
        CGraphicsInit::~CGraphicsInit(*(CGraphicsInit **)(WindowLongPtrW + 104));
        CZeroInitNew::operator delete(v21, (const struct std::nothrow_t *)8);
      }
      *(_QWORD *)(v9 + 104) = 0LL;
      v22 = *(CDriveProps **)(v9 + 112);
      *(_QWORD *)(v9 + 112) = 0LL;
      if ( v22 )
        CDriveProps::Release(v22);
      v23 = *(CDrvSizeThreadData **)(v9 + 120);
      *(_QWORD *)(v9 + 120) = 0LL;
      if ( v23 )
        CDrvSizeThreadData::Release(v23);
    }
    ReplaceDlgIcon(a1, 14400, 0LL);
    return 1LL;
  }
  v11 = v10 - 4;
  if ( !v11 )
  {
    if ( (_WORD)a3 && WindowLongPtrW )
    {
      _DrvPrshtCreateSizeThread((struct DRIVEPROPSHEETPAGE *)WindowLongPtrW);
      _DrvPrshtSetDriveType(*(HWND *)(v9 + 128), *(struct CDriveProps **)(v9 + 112));
    }
    return 0LL;
  }
  v12 = v11 - 37;
  if ( !v12 )
  {
    _DrvPrshtDrawItem((const struct DRIVEPROPSHEETPAGE *)WindowLongPtrW, (const struct tagDRAWITEMSTRUCT *)a4);
    return 1LL;
  }
  v13 = v12 - 35;
  if ( v13 )
  {
    v14 = v13 - 194;
    if ( !v14 )
    {
      SetWindowLongPtrW(a1, 16, a4);
      *(_QWORD *)(a4 + 128) = a1;
      _DrvPrshtInit((struct DRIVEPROPSHEETPAGE *)a4);
      return 1LL;
    }
    v15 = v14 - 1;
    if ( v15 )
    {
      if ( v15 == 851 )
      {
        _DrvPrshtSetSpaceValues((struct DRIVEPROPSHEETPAGE *)WindowLongPtrW);
        DlgItem = GetDlgItem(a1, 14411);
        RedrawWindow(DlgItem, 0LL, 0LL, 5u);
        return 1LL;
      }
      return 0LL;
    }
    if ( (unsigned __int16)a3 == 13105 || (unsigned __int16)a3 == 13158 )
      goto LABEL_15;
    if ( (unsigned __int16)a3 != 14401 )
    {
      if ( (unsigned __int16)a3 == 14428 )
      {
        DriveNumberW = PathGetDriveNumberW(*(LPCWSTR *)(*(_QWORD *)(WindowLongPtrW + 112) + 8LL));
        LaunchDiskCleanup(v18, DriveNumberW);
      }
      return 1LL;
    }
    if ( HIWORD(a3) == 768 )
    {
LABEL_15:
      Parent = GetParent(a1);
      SendMessageW(Parent, 0x468u, (WPARAM)a1, 0LL);
    }
  }
  else
  {
    if ( *(_DWORD *)(a4 + 16) == -202 )
    {
      if ( !(unsigned int)_DrvPrshtApply(WindowLongPtrW) )
        SetWindowLongPtrW(a1, 0, 2LL);
      return 1LL;
    }
    if ( *(_DWORD *)(a4 + 16) != -200 )
      return 0LL;
  }
  return 1LL;
}
