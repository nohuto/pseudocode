/*
 * XREFs of ?__AllocStdCallThunk_cmn@@YGPAXXZ @ 0x69CC5E23
 * Callers:
 *     _AtlThunk_AllocateData@0 @ 0x69CC5F5B (_AtlThunk_AllocateData@0.c)
 * Callees:
 *     __InitializeThunkPool @ 0x69CC5EF8 (__InitializeThunkPool.c)
 */

_SLIST_ENTRY *__stdcall __AllocStdCallThunk_cmn()
{
  _SLIST_HEADER *v0; // eax
  HANDLE ProcessHeap; // eax
  _SLIST_ENTRY *result; // eax
  _SLIST_ENTRY *v3; // esi
  PSLIST_ENTRY v4; // edi
  _SLIST_ENTRY *v5; // edi
  SIZE_T v6; // [esp-4h] [ebp-Ch]
  DWORD v7; // [esp+0h] [ebp-8h]

  v0 = __AtlThunkPool;
  if ( !__AtlThunkPool )
  {
    if ( !_InitializeThunkPool() )
      return 0;
    v0 = __AtlThunkPool;
  }
  if ( v0 == (_SLIST_HEADER *)1 )
  {
    LODWORD(v6) = 13;
    ProcessHeap = GetProcessHeap();
    result = (_SLIST_ENTRY *)HeapAlloc(ProcessHeap, 8u, v6);
    if ( result )
      return result;
    return 0;
  }
  result = InterlockedPopEntrySList(v0);
  if ( result )
  {
    result->Next = 0;
    *((_DWORD *)&result->Next + 1) = 0;
    *((_DWORD *)&result->Next + 2) = 0;
    *((_BYTE *)&result->Next + 12) = 0;
    return result;
  }
  v3 = (_SLIST_ENTRY *)VirtualAlloc(0, 0x100000001000uLL, 0x40u, HIDWORD(v6));
  if ( !v3 )
    return 0;
  v4 = InterlockedPopEntrySList(__AtlThunkPool);
  if ( v4 )
  {
    VirtualFree(v3, 0x800000000000uLL, v7);
    return v4;
  }
  else
  {
    v5 = v3 + 255;
    do
      InterlockedPushEntrySList(__AtlThunkPool, v3++);
    while ( v3 < v5 );
    return v3;
  }
}
