/*
 * XREFs of IconCache_DoneExtractingIcons @ 0x1800DA11C
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800D9C48 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     SHELL32_IconCache_DoneExtractingIcons @ 0x1800DA110 (SHELL32_IconCache_DoneExtractingIcons.c)
 * Callees:
 *     <none>
 */

void __fastcall IconCache_DoneExtractingIcons(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _RTL_CRITICAL_SECTION *v4; // rax
  DWORD CurrentThreadId; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  _RTL_CRITICAL_SECTION *v9; // rax

  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1, a2, a3, a4);
  EnterCriticalSection(v4);
  CurrentThreadId = GetCurrentThreadId();
  v8 = g_dwThreadExtracting;
  if ( g_dwThreadExtracting == CurrentThreadId )
    v8 = 0LL;
  g_dwThreadExtracting = v8;
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8, 0LL, v6, v7);
  LeaveCriticalSection(v9);
}
