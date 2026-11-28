/*
 * XREFs of ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x180288FD0
 * Callers:
 *     ?_Balloon@CCDBurn@@CAJXZ @ 0x1801EE968 (-_Balloon@CCDBurn@@CAJXZ.c)
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801F7054 (-_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1801F8540 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     Printer_LoadIconsW @ 0x1801FC560 (Printer_LoadIconsW.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x18040F7C0 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z @ 0x18044A090 (-_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x18046EB60 (-_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z @ 0x180476E64 (-_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z @ 0x180477038 (-_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     SHGetStockIconInfo @ 0x1800E12F0 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

HRESULT __fastcall GetStockIcon(SHSTOCKICONID siid, UINT uFlags, HICON *a3)
{
  HRESULT result; // eax
  SHSTOCKICONINFO psii; // [rsp+20h] [rbp-248h] BYREF

  *a3 = 0LL;
  memset_0(&psii.cbSize + 1, 0, 0x21CuLL);
  psii.cbSize = 544;
  result = SHGetStockIconInfo(siid, uFlags, &psii);
  if ( result >= 0 )
    *a3 = psii.hIcon;
  return result;
}
