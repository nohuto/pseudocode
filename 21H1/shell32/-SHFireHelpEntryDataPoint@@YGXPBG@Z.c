/*
 * XREFs of ?SHFireHelpEntryDataPoint@@YGXPBG@Z @ 0x69A2B02E
 * Callers:
 *     ?RealMessage@CControlPanelCategoryViewCallback@@UAGJIIJ@Z @ 0x698CABB0 (-RealMessage@CControlPanelCategoryViewCallback@@UAGJIIJ@Z.c)
 *     ?_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A34962 (-_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_OnNotify@CSummaryPage@@AAEHPAUHWND__@@HPAUtagNMHDR@@@Z @ 0x69B40FC0 (-_OnNotify@CSummaryPage@@AAEHPAUHWND__@@HPAUtagNMHDR@@@Z.c)
 *     ?RealMessage@CControlPanelViewCallback@@UAGJIIJ@Z @ 0x69BAA130 (-RealMessage@CControlPanelViewCallback@@UAGJIIJ@Z.c)
 *     ?_DialogCallback@CHardwareFailureDialog@@AAEJPAUHWND__@@IIJ@Z @ 0x69BFEA45 (-_DialogCallback@CHardwareFailureDialog@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_ShowHelp@CInsertDiscDialog@@AAEXPAUHWND__@@@Z @ 0x69BFF956 (-_ShowHelp@CInsertDiscDialog@@AAEXPAUHWND__@@@Z.c)
 *     ?_CCSysLinkNotifyHandler@CPrepareDiscDialog@@AAEHIIJPAJ@Z @ 0x69C5AF51 (-_CCSysLinkNotifyHandler@CPrepareDiscDialog@@AAEHIIJPAJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?SHTraceSQMCreateStringStreamEntry@@YGXPAU_SHSQM_STREAM_ENTRY@@PBG@Z @ 0x69A2B2E1 (-SHTraceSQMCreateStringStreamEntry@@YGXPAU_SHSQM_STREAM_ENTRY@@PBG@Z.c)
 *     ?SHTraceSQMStream@@YGXPBU_EVENT_DESCRIPTOR@@KPAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x69A2B321 (-SHTraceSQMStream@@YGXPBU_EVENT_DESCRIPTOR@@KPAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 */

void __cdecl SHFireHelpEntryDataPoint()
{
  size_t v0; // [esp-14h] [ebp-A0h]
  struct _SHSQM_STREAM_ENTRY *v1; // [esp-10h] [ebp-9Ch]
  struct _SHSQM_STREAM_ENTRY *v2; // [esp-10h] [ebp-9Ch]
  const unsigned __int16 *v3; // [esp-Ch] [ebp-98h]
  unsigned int v4; // [esp-Ch] [ebp-98h]
  struct _EVENT_DESCRIPTOR v5; // [esp+4h] [ebp-88h] BYREF

  if ( Microsoft_Windows_Shell_Core_Provider_Context )
  {
    if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &ShellTraceId_Explorer_Help_Launched) )
    {
      LODWORD(v0) = 132;
      memset(&v5, 0, v0);
      SHTraceSQMCreateStringStreamEntry(v1, v3);
      SHTraceSQMStream(&v5, 1u, v2, v4);
    }
  }
}
