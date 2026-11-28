/*
 * XREFs of ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1801ED150
 * Callers:
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801F9BDC (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?CPL_BuildHssHelpURL@@YAJPEAGI@Z @ 0x1802ED680 (-CPL_BuildHssHelpURL@@YAJPEAGI@Z.c)
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x18035A254 (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 *     ?_DialogCallback@CHardwareFailureDialog@@AEAAJPEAUHWND__@@I_K_J@Z @ 0x180448D9C (-_DialogCallback@CHardwareFailureDialog@@AEAAJPEAUHWND__@@I_K_J@Z.c)
 *     ?_ShowHelp@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x18044A208 (-_ShowHelp@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_CCSysLinkNotifyHandler@CPrepareDiscDialog@@AEAAHI_K_JPEA_J@Z @ 0x1804C30CC (-_CCSysLinkNotifyHandler@CPrepareDiscDialog@@AEAAHI_K_JPEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z @ 0x1801ED3F0 (-SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z.c)
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x1801ED444 (-SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 */

void __fastcall SHFireHelpEntryDataPoint(const unsigned __int16 *a1)
{
  _BYTE v2[144]; // [rsp+20h] [rbp-A8h] BYREF

  if ( Microsoft_Windows_Shell_Core_Provider_Context )
  {
    if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &ShellTraceId_Explorer_Help_Launched) )
    {
      memset_0(v2, 0, 0x84uLL);
      SHTraceSQMCreateStringStreamEntry((struct _SHSQM_STREAM_ENTRY *)v2, a1);
      SHTraceSQMStream(&ShellTraceId_Explorer_Help_Launched, 0x38Fu, (struct _SHSQM_STREAM_ENTRY *)v2, 1u);
    }
  }
}
