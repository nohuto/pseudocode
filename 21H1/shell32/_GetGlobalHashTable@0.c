/*
 * XREFs of _GetGlobalHashTable@0 @ 0x69A10EF5
 * Callers:
 *     _LookupItemInHashTable@12 @ 0x69920630 (_LookupItemInHashTable@12.c)
 * Callees:
 *     _CreateHashItemTable@8 @ 0x6991079E (_CreateHashItemTable@8.c)
 */

int __stdcall GetGlobalHashTable()
{
  int result; // eax

  result = dword_69D43B20;
  if ( !dword_69D43B20 )
  {
    EnterCriticalSection(&g_csHashTable);
    if ( !dword_69D43B20 )
      dword_69D43B20 = (int)CreateHashItemTable();
    LeaveCriticalSection(&g_csHashTable);
    return dword_69D43B20;
  }
  return result;
}
