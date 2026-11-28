/*
 * XREFs of _IconCache_AboutToExtractIcons@0 @ 0x6995F275
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YGJPAUPXICONPARAMS@@PAH@Z @ 0x6995EDCF (-_GetILIndexGivenPXIcon@@YGJPAUPXICONPARAMS@@PAH@Z.c)
 *     _SHELL32_IconCache_AboutToExtractIcons@0 @ 0x6995F270 (_SHELL32_IconCache_AboutToExtractIcons@0.c)
 * Callees:
 *     <none>
 */

void __stdcall IconCache_AboutToExtractIcons()
{
  _RTL_CRITICAL_SECTION *v0; // eax
  unsigned int v1; // eax
  _RTL_CRITICAL_SECTION *v2; // eax

  v0 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v0);
  if ( !g_dwThreadExtracting )
  {
    g_dwThreadExtracting = GetCurrentThreadId();
    g_fPausedExtracting = 0;
    v1 = 0;
    g_ieh = 0;
    do
    {
      *(struct EXTRACTHISTORY **)((char *)&g_rgeh + v1) = 0;
      v1 += 532;
    }
    while ( v1 < 0x850 );
  }
  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v2);
}
