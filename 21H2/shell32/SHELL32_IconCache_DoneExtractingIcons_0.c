/*
 * XREFs of SHELL32_IconCache_DoneExtractingIcons_0 @ 0x18008217C
 * Callers:
 *     SHELL32_IconCache_DoneExtractingIcons @ 0x180082170 (SHELL32_IconCache_DoneExtractingIcons.c)
 *     sub_18008239C @ 0x18008239C (sub_18008239C.c)
 * Callees:
 *     <none>
 */

void __fastcall SHELL32_IconCache_DoneExtractingIcons_0(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rax
  DWORD CurrentThreadId; // eax
  __int64 v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // rax

  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v1);
  CurrentThreadId = GetCurrentThreadId();
  v3 = (unsigned int)dword_180702434;
  if ( dword_180702434 == CurrentThreadId )
    v3 = 0LL;
  dword_180702434 = v3;
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v3);
  LeaveCriticalSection(v4);
}
