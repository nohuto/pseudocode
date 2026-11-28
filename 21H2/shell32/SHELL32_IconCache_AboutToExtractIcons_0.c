/*
 * XREFs of SHELL32_IconCache_AboutToExtractIcons_0 @ 0x18008202C
 * Callers:
 *     SHELL32_IconCache_AboutToExtractIcons @ 0x180082020 (SHELL32_IconCache_AboutToExtractIcons.c)
 *     sub_18008239C @ 0x18008239C (sub_18008239C.c)
 * Callees:
 *     <none>
 */

void SHELL32_IconCache_AboutToExtractIcons_0()
{
  _RTL_CRITICAL_SECTION *v0; // rax
  _QWORD *v1; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int i; // eax
  _RTL_CRITICAL_SECTION *v4; // rax

  v0 = (_RTL_CRITICAL_SECTION *)((__int64 (*)(void))Global_WindowsStorage_csIconCache)();
  EnterCriticalSection(v0);
  if ( !dword_180702434 )
  {
    CurrentThreadId = GetCurrentThreadId();
    dword_180702438 = 0;
    v1 = &unk_180701BD0;
    dword_180702430 = 0;
    dword_180702434 = CurrentThreadId;
    for ( i = 0; i < 4; ++i )
    {
      *v1 = 0LL;
      v1 += 67;
    }
  }
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v1);
  LeaveCriticalSection(v4);
}
