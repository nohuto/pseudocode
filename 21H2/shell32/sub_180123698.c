/*
 * XREFs of sub_180123698 @ 0x180123698
 * Callers:
 *     SHOpenFolderAndSelectItems @ 0x180251500 (SHOpenFolderAndSelectItems.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180123698(__int64 a1)
{
  DWORD CurrentThreadId; // eax
  __int64 v3; // rcx

  CurrentThreadId = GetCurrentThreadId();
  return sub_1801236C4(v3, CurrentThreadId, a1);
}
