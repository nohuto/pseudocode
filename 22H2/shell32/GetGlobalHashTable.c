/*
 * XREFs of GetGlobalHashTable @ 0x1801D53F0
 * Callers:
 *     LookupItemInHashTable @ 0x180045410 (LookupItemInHashTable.c)
 * Callees:
 *     CreateHashItemTable @ 0x180045324 (CreateHashItemTable.c)
 */

HLOCAL GetGlobalHashTable()
{
  HLOCAL result; // rax

  result = hMem;
  if ( !hMem )
  {
    EnterCriticalSection(&g_csHashTable);
    if ( !hMem )
      hMem = CreateHashItemTable();
    LeaveCriticalSection(&g_csHashTable);
    return hMem;
  }
  return result;
}
