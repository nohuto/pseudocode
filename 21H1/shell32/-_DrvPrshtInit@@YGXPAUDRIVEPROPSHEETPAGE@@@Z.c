/*
 * XREFs of ?_DrvPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC783
 * Callers:
 *     ?_DrvGeneralDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ADC280 (-_DrvGeneralDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??0CGraphicsInit@@QAE@XZ @ 0x698A6333 (--0CGraphicsInit@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z @ 0x69A2AEF2 (-ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z.c)
 *     ?_DrvPrshtCreateSizeThread@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC664 (-_DrvPrshtCreateSizeThread@@YGXPAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtSetDiskCleanup@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC870 (-_DrvPrshtSetDiskCleanup@@YGXPAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtSetDriveAttributes@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC8BC (-_DrvPrshtSetDriveAttributes@@YGXPAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtSetDriveText@@YGXPAUHWND__@@PAVCDriveProps@@@Z @ 0x69ADC98D (-_DrvPrshtSetDriveText@@YGXPAUHWND__@@PAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtSetDriveType@@YGXPAUHWND__@@PAVCDriveProps@@@Z @ 0x69ADCAE1 (-_DrvPrshtSetDriveType@@YGXPAUHWND__@@PAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtSetFileSystem@@YGXPAUHWND__@@PAVCDriveProps@@@Z @ 0x69ADCB46 (-_DrvPrshtSetFileSystem@@YGXPAUHWND__@@PAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtSetVolumeLabel@@YGXPAUHWND__@@PAVCDriveProps@@@Z @ 0x69ADCDBB (-_DrvPrshtSetVolumeLabel@@YGXPAUHWND__@@PAVCDriveProps@@@Z.c)
 */

void __thiscall _DrvPrshtInit(int this)
{
  HCURSOR CursorW; // eax
  HCURSOR v3; // eax
  HANDLE ProcessHeap; // eax
  void *v5; // eax
  int (__thiscall ***v6)(_DWORD, HWND *); // edi
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-3Ch]
  struct DRIVEPROPSHEETPAGE *v9; // [esp+0h] [ebp-38h]
  HWND v10; // [esp+0h] [ebp-38h]
  HWND v11; // [esp+0h] [ebp-38h]
  HWND v12; // [esp+0h] [ebp-38h]
  HWND v13; // [esp+0h] [ebp-38h]
  struct DRIVEPROPSHEETPAGE *v14; // [esp+0h] [ebp-38h]
  struct CDriveProps *v15; // [esp+4h] [ebp-34h]
  struct CDriveProps *v16; // [esp+4h] [ebp-34h]
  struct CDriveProps *v17; // [esp+4h] [ebp-34h]
  struct CDriveProps *v18; // [esp+4h] [ebp-34h]
  _BYTE v19[12]; // [esp+10h] [ebp-28h] BYREF
  HCURSOR hCursor; // [esp+1Ch] [ebp-1Ch]
  void *lpMem; // [esp+20h] [ebp-18h]
  HWND v22[5]; // [esp+24h] [ebp-14h] BYREF

  CursorW = LoadCursorW(0, (LPCWSTR)0x7F02);
  v3 = SetCursor(CursorW);
  LODWORD(v8) = 4;
  hCursor = v3;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, v8);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v19);
    _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v5;
  v22[4] = HWND_MESSAGE|0x2;
  *(_DWORD *)(this + 56) = CGraphicsInit::CGraphicsInit((CGraphicsInit *)v5);
  _DrvPrshtCreateSizeThread(this);
  *(_DWORD *)(this + 72) = 0;
  _DrvPrshtSetDriveAttributes(v9);
  v6 = *(int (__thiscall ****)(_DWORD, HWND *))(this + 60);
  lpMem = *(void **)(this + 68);
  if ( (**v6)(v6, v22) >= 0 )
    ReplaceDlgIcon(v22[0], (unsigned int)v10, (HICON)v15);
  _DrvPrshtSetFileSystem(v10, v15);
  _DrvPrshtSetVolumeLabel(v11, v16);
  _DrvPrshtSetDriveType(v12, v17);
  _DrvPrshtSetDriveText(v13, v18);
  _DrvPrshtSetDiskCleanup(v14);
  SetCursor(hCursor);
}
