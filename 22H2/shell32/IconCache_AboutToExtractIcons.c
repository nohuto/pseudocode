/*
 * XREFs of IconCache_AboutToExtractIcons @ 0x1800DA30C
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800D9C48 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     SHELL32_IconCache_AboutToExtractIcons @ 0x1800DA300 (SHELL32_IconCache_AboutToExtractIcons.c)
 * Callees:
 *     <none>
 */

void __fastcall IconCache_AboutToExtractIcons(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _RTL_CRITICAL_SECTION *v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  DWORD CurrentThreadId; // eax
  unsigned int i; // eax
  _RTL_CRITICAL_SECTION *v11; // rax

  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1, a2, a3, a4);
  EnterCriticalSection(v4);
  if ( !g_dwThreadExtracting )
  {
    CurrentThreadId = GetCurrentThreadId();
    g_fPausedExtracting = 0;
    v6 = &g_rgeh;
    g_ieh = 0;
    g_dwThreadExtracting = CurrentThreadId;
    for ( i = 0; i < 4; ++i )
    {
      *v6 = 0LL;
      v6 += 67;
    }
  }
  v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v6, v5, v7, v8);
  LeaveCriticalSection(v11);
}
