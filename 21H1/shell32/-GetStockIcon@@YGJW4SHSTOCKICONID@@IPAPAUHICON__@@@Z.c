/*
 * XREFs of ?GetStockIcon@@YGJW4SHSTOCKICONID@@IPAPAUHICON__@@@Z @ 0x69AA0CBE
 * Callers:
 *     ?_Balloon@CCDBurn@@CGJXZ @ 0x69A2C539 (-_Balloon@CCDBurn@@CGJXZ.c)
 *     ?_RecordingPrshtInit@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A32892 (-_RecordingPrshtInit@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_ShowWizard@CCDBurn@@AAEJXZ @ 0x69A33839 (-_ShowWizard@CCDBurn@@AAEJXZ.c)
 *     _Printer_LoadIconsW@12 @ 0x69A363F0 (_Printer_LoadIconsW@12.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z @ 0x69BD57E9 (-_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z.c)
 *     ?_Show@CInsertDiscDialog@@AAEHPAUHWND__@@@Z @ 0x69BFF83F (-_Show@CInsertDiscDialog@@AAEHPAUHWND__@@@Z.c)
 *     ?_CreateNotifyIcon@CCloseSession@@AAEHPAUHWND__@@@Z @ 0x69C1C356 (-_CreateNotifyIcon@CCloseSession@@AAEHPAUHWND__@@@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CGJPBG@Z @ 0x69C225B2 (-_NotifyBackgroundFormat@CMountPoint@@CGJPBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CGJPBG@Z @ 0x69C22729 (-_NotifyPreparingEject@CMountPoint@@CGJPBG@Z.c)
 * Callees:
 *     _SHGetStockIconInfo@12 @ 0x6995F4B0 (_SHGetStockIconInfo@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HRESULT __userpurge GetStockIcon@<eax>(UINT a1@<edx>, SHSTOCKICONID a2@<ecx>, HICON *a3, unsigned int a4, HICON *a5)
{
  HRESULT result; // eax
  size_t v8; // [esp-4h] [ebp-234h]
  SHSTOCKICONINFO psii; // [esp+10h] [ebp-220h] BYREF

  LODWORD(v8) = 532;
  *a3 = 0;
  memset(&psii.hIcon, 0, v8);
  psii.cbSize = 536;
  result = SHGetStockIconInfo(a2, a1, &psii);
  if ( result >= 0 )
    *a3 = psii.hIcon;
  return result;
}
