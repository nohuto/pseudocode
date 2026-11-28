/*
 * XREFs of ?_DrvPrshtSetDriveType@@YGXPAUHWND__@@PAVCDriveProps@@@Z @ 0x69ADCAE1
 * Callers:
 *     ?_DrvGeneralDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ADC280 (-_DrvGeneralDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?_DrvPrshtApply@@YGHPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC42D (-_DrvPrshtApply@@YGHPAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC783 (-_DrvPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall _DrvPrshtSetDriveType(HWND a1, int a2)
{
  WCHAR String[80]; // [esp+Ch] [ebp-A4h] BYREF

  String[0] = 0;
  if ( (*(int (__thiscall **)(int, WCHAR *, int))(*(_DWORD *)a2 + 8))(a2, String, 80) >= 0 )
    SetDlgItemTextW(a1, 14402, String);
}
