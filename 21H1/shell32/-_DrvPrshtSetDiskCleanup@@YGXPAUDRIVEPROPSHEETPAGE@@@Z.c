/*
 * XREFs of ?_DrvPrshtSetDiskCleanup@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC870
 * Callers:
 *     ?_DrvPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC783 (-_DrvPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     ?CanTheDriveBeCleanedUp@@YG_NPAVCDriveProps@@@Z @ 0x69ADA54F (-CanTheDriveBeCleanedUp@@YG_NPAVCDriveProps@@@Z.c)
 */

void __thiscall _DrvPrshtSetDiskCleanup(int this)
{
  BOOL v2; // esi
  HWND DlgItem; // eax
  HWND v4; // eax

  v2 = CanTheDriveBeCleanedUp(*(void **)(this + 60)) != 0;
  DlgItem = GetDlgItem(*(HWND *)(this + 68), 14428);
  ShowWindow(DlgItem, v2 ? 5 : 0);
  v4 = GetDlgItem(*(HWND *)(this + 68), 14428);
  EnableWindow(v4, v2);
}
