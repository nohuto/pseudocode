/*
 * XREFs of ?Compact@CRecycleBinManager@@UAGJXZ @ 0x69B984C0
 * Callers:
 *     ?DelayCompaction@CRecycleBinManager@@UAGJH@Z @ 0x69B98530 (-DelayCompaction@CRecycleBinManager@@UAGJH@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CRecycleBinManager::Compact(CRecycleBinManager *this)
{
  unsigned int v1; // esi
  signed int LastError; // eax
  bool v3; // sf

  v1 = 0;
  if ( !*((_DWORD *)this + 5)
    && !SHGlobalCounterGetValue(GLOBALCOUNTER_BITBUCKETNUMDELETERS)
    && (_InterlockedExchange(&CRecycleBinManager::_compactionState, 3) & 1) == 0
    && !SHQueueUserWorkItem(CRecycleBinManager::_CompactAndPurgeThread, 0, 0, 0, 0, 0, 16) )
  {
    LastError = GetLastError();
    v1 = LastError;
    v3 = LastError < 0;
    if ( LastError > 0 )
    {
      v1 = (unsigned __int16)LastError | 0x80070000;
      v3 = 1;
    }
    if ( !v3 )
      return -2147467259;
  }
  return v1;
}
