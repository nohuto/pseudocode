/*
 * XREFs of _IconCache_DoneExtractingIcons@0 @ 0x6995F065
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YGJPAUPXICONPARAMS@@PAH@Z @ 0x6995EDCF (-_GetILIndexGivenPXIcon@@YGJPAUPXICONPARAMS@@PAH@Z.c)
 *     _SHELL32_IconCache_DoneExtractingIcons@0 @ 0x6995F060 (_SHELL32_IconCache_DoneExtractingIcons@0.c)
 * Callees:
 *     <none>
 */

void __stdcall IconCache_DoneExtractingIcons()
{
  _RTL_CRITICAL_SECTION *v0; // eax
  _RTL_CRITICAL_SECTION *v1; // eax

  v0 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v0);
  g_dwThreadExtracting &= -(GetCurrentThreadId() != g_dwThreadExtracting);
  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v1);
}
