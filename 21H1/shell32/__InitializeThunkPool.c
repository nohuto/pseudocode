/*
 * XREFs of __InitializeThunkPool @ 0x69CC5EF8
 * Callers:
 *     ?__AllocStdCallThunk_cmn@@YGPAXXZ @ 0x69CC5E23 (-__AllocStdCallThunk_cmn@@YGPAXXZ.c)
 * Callees:
 *     <none>
 */

int __usercall _InitializeThunkPool@<eax>(int a1@<esi>)
{
  int result; // eax
  volatile signed __int32 *p_AtlThunkSListPtr32; // esi
  _SLIST_HEADER *v3; // eax
  HANDLE ProcessHeap; // eax
  LPVOID v5; // edx
  HANDLE v6; // eax
  SIZE_T v7; // [esp-8h] [ebp-8h]
  void *v8; // [esp-8h] [ebp-8h]

  if ( !IsProcessorFeaturePresent(0xCu) )
  {
    result = 1;
    __AtlThunkPool = (PSLIST_HEADER)1;
    return result;
  }
  HIDWORD(v7) = a1;
  p_AtlThunkSListPtr32 = (volatile signed __int32 *)&NtCurrentPeb()->AtlThunkSListPtr32;
  v3 = (_SLIST_HEADER *)*p_AtlThunkSListPtr32;
  if ( !*p_AtlThunkSListPtr32 )
  {
    LODWORD(v7) = 8;
    ProcessHeap = GetProcessHeap();
    v5 = HeapAlloc(ProcessHeap, 8u, v7);
    result = 0;
    if ( !v5 )
      return result;
    if ( _InterlockedCompareExchange(p_AtlThunkSListPtr32, (signed __int32)v5, 0) )
    {
      v8 = v5;
      v6 = GetProcessHeap();
      HeapFree(v6, 0, v8);
    }
    v3 = (_SLIST_HEADER *)*p_AtlThunkSListPtr32;
  }
  __AtlThunkPool = v3;
  return 1;
}
