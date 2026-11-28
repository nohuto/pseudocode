/*
 * XREFs of ?__FreeStdCallThunk_cmn@@YGXPAX@Z @ 0x69CC5ED1
 * Callers:
 *     _AtlThunk_FreeData@4 @ 0x69CC5FFF (_AtlThunk_FreeData@4.c)
 * Callees:
 *     <none>
 */

void __thiscall __FreeStdCallThunk_cmn(_SLIST_ENTRY *this)
{
  HANDLE ProcessHeap; // eax

  if ( this )
  {
    if ( __AtlThunkPool == (PSLIST_HEADER)1 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
    else
    {
      InterlockedPushEntrySList(__AtlThunkPool, this);
    }
  }
}
