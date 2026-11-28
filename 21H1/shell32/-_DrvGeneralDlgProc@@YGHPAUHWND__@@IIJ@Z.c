/*
 * XREFs of ?_DrvGeneralDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ADC280
 * Callers:
 *     <none>
 * Callees:
 *     ?ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z @ 0x69A2AEF2 (-ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z.c)
 *     _LaunchDiskCleanup@12 @ 0x69A7D274 (_LaunchDiskCleanup@12.c)
 *     ??_GCGraphicsInit@@QAEPAXI@Z @ 0x69AD9E6B (--_GCGraphicsInit@@QAEPAXI@Z.c)
 *     ?Release@CDriveProps@@QAEKXZ @ 0x69ADBBCD (-Release@CDriveProps@@QAEKXZ.c)
 *     ?Release@CDrvSizeThreadData@@QAEJXZ @ 0x69ADBC26 (-Release@CDrvSizeThreadData@@QAEJXZ.c)
 *     ?_DrvPrshtApply@@YGHPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC42D (-_DrvPrshtApply@@YGHPAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtCreateSizeThread@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC664 (-_DrvPrshtCreateSizeThread@@YGXPAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtDrawItem@@YGXPBUDRIVEPROPSHEETPAGE@@PBUtagDRAWITEMSTRUCT@@@Z @ 0x69ADC6E1 (-_DrvPrshtDrawItem@@YGXPBUDRIVEPROPSHEETPAGE@@PBUtagDRAWITEMSTRUCT@@@Z.c)
 *     ?_DrvPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC783 (-_DrvPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtSetDriveType@@YGXPAUHWND__@@PAVCDriveProps@@@Z @ 0x69ADCAE1 (-_DrvPrshtSetDriveType@@YGXPAUHWND__@@PAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtSetSpaceValues@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADCBC5 (-_DrvPrshtSetSpaceValues@@YGXPAUDRIVEPROPSHEETPAGE@@@Z.c)
 */

int __stdcall _DrvGeneralDlgProc(HWND hWnd, unsigned int a2, unsigned int a3, LONG dwNewLong)
{
  LONG WindowLongW; // eax
  _DWORD *v5; // esi
  HWND DlgItem; // eax
  int DriveNumberW; // eax
  int v8; // ecx
  HWND Parent; // eax
  CGraphicsInit *v11; // ecx
  CDriveProps *v12; // ecx
  CDrvSizeThreadData *v13; // ecx
  LPARAM v14; // [esp+0h] [ebp-Ch]

  WindowLongW = GetWindowLongW(hWnd, 8);
  v5 = (_DWORD *)WindowLongW;
  switch ( a2 )
  {
    case 2u:
      if ( WindowLongW )
      {
        v11 = *(CGraphicsInit **)(WindowLongW + 56);
        if ( v11 )
          CGraphicsInit::`scalar deleting destructor'(v11, *(_DWORD *)(WindowLongW + 56));
        v5[14] = 0;
        v12 = (CDriveProps *)v5[15];
        v5[15] = 0;
        if ( v12 )
          CDriveProps::Release(v12);
        v13 = (CDrvSizeThreadData *)v5[16];
        v5[16] = 0;
        if ( v13 )
          CDrvSizeThreadData::Release(v13);
      }
      ReplaceDlgIcon(0, v14, (HICON)HIDWORD(v14));
      return 1;
    case 6u:
      if ( (_WORD)a3 && WindowLongW )
      {
        _DrvPrshtCreateSizeThread((struct DRIVEPROPSHEETPAGE *)v14);
        _DrvPrshtSetDriveType((HWND)v14, (struct CDriveProps *)HIDWORD(v14));
      }
      return 0;
    case 0x2Bu:
      _DrvPrshtDrawItem((const struct DRIVEPROPSHEETPAGE *)v14, (const struct tagDRAWITEMSTRUCT *)HIDWORD(v14));
      return 1;
    case 0x4Eu:
      if ( *(_DWORD *)(dwNewLong + 8) == -202 )
      {
        if ( !_DrvPrshtApply((struct DRIVEPROPSHEETPAGE *)v14) )
          SetWindowLongW(hWnd, 0, 2);
        return 1;
      }
      if ( *(_DWORD *)(dwNewLong + 8) != -200 )
        return 0;
      break;
    case 0x110u:
      SetWindowLongW(hWnd, 8, dwNewLong);
      *(_DWORD *)(dwNewLong + 68) = hWnd;
      _DrvPrshtInit((struct DRIVEPROPSHEETPAGE *)v14);
      return 1;
    case 0x111u:
      if ( (unsigned __int16)a3 == 13105 || (unsigned __int16)a3 == 13158 )
        goto LABEL_15;
      if ( (unsigned __int16)a3 != 14401 )
      {
        if ( (unsigned __int16)a3 == 14428 )
        {
          DriveNumberW = PathGetDriveNumberW(*(LPCWSTR *)(*(_DWORD *)(WindowLongW + 60) + 4));
          LaunchDiskCleanup(v8, DriveNumberW, a3);
        }
        return 1;
      }
      if ( HIWORD(a3) == 768 )
      {
LABEL_15:
        Parent = GetParent(hWnd);
        SendMessageW(Parent, 0x468u, (unsigned int)hWnd, v14);
      }
      break;
    case 0x464u:
      _DrvPrshtSetSpaceValues((struct DRIVEPROPSHEETPAGE *)v14);
      DlgItem = GetDlgItem(hWnd, 14411);
      RedrawWindow(DlgItem, 0, 0, 5u);
      return 1;
    default:
      return 0;
  }
  return 1;
}
