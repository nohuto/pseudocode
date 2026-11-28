/*
 * XREFs of ?IsOS_OS_WOW6432@@YGHXZ @ 0x69945E1A
 * Callers:
 *     ?Open@COpenControlPanel@@UAGJPBG0PAUIUnknown@@@Z @ 0x698A4B70 (-Open@COpenControlPanel@@UAGJPBG0PAUIUnknown@@@Z.c)
 *     ?_FindOrAddCPLModuleInList@@YGPAUCPLMODULE@@PBUMINST@@PBGHPAX2PAH@Z @ 0x698D66E4 (-_FindOrAddCPLModuleInList@@YGPAUCPLMODULE@@PBUMINST@@PBGHPAX2PAH@Z.c)
 *     ?CPLD_FlushRegModules@@YGXPAUControlData@@@Z @ 0x698D7504 (-CPLD_FlushRegModules@@YGXPAUControlData@@@Z.c)
 *     ?CPLD_GetRegModulesWorker@@YGX_NPAUControlData@@@Z @ 0x698D7696 (-CPLD_GetRegModulesWorker@@YGX_NPAUControlData@@@Z.c)
 *     ?CPLD_GetModules@@YGHPAUControlData@@@Z @ 0x698D76F1 (-CPLD_GetModules@@YGHPAUControlData@@@Z.c)
 *     ?_AddItemsFromKey@@YGXPAUControlData@@PAUHKEY__@@@Z @ 0x698D797A (-_AddItemsFromKey@@YGXPAUControlData@@PAUHKEY__@@@Z.c)
 *     ?CControlPanelFolder_CreateInstance@@YGJW4tagCPCAT@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69945A3C (-CControlPanelFolder_CreateInstance@@YGJW4tagCPCAT@@PAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetOppositeArchitecture@@YGKXZ @ 0x69A7F006 (-GetOppositeArchitecture@@YGKXZ.c)
 *     _Control_RunDLLW@16 @ 0x69A7FC00 (_Control_RunDLLW@16.c)
 *     ?CDrives_AddPagesHelper@@YGJPAUDRIVEPROPSHEETPAGE@@HP6GHPAU_PSP@@J@ZJ@Z @ 0x69ADA0FC (-CDrives_AddPagesHelper@@YGJPAUDRIVEPROPSHEETPAGE@@HP6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?UpdateWowCache@COpenControlPanel@@UAGJK@Z @ 0x69AF12F0 (-UpdateWowCache@COpenControlPanel@@UAGJK@Z.c)
 *     ?TaskCondEval_ControlPanelExists@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69AFCC40 (-TaskCondEval_ControlPanelExists@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall IsOS_OS_WOW6432()
{
  int v0; // esi
  HANDLE CurrentProcess; // eax
  int ProcessInformation; // [esp+4h] [ebp-8h] BYREF

  v0 = 0;
  CurrentProcess = GetCurrentProcess();
  if ( NtQueryInformationProcess(CurrentProcess, ProcessWow64Information, &ProcessInformation, 4u, 0) >= 0 )
    return ProcessInformation != 0;
  return v0;
}
