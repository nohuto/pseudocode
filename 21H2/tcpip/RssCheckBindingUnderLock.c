/*
 * XREFs of RssCheckBindingUnderLock @ 0x1C0234318
 * Callers:
 *     RssCheckAllBindings @ 0x1C023427C (RssCheckAllBindings.c)
 *     RssRefreshPortPresence @ 0x1C023619C (RssRefreshPortPresence.c)
 * Callees:
 *     RssQueueBindingWorkItemUnderLock @ 0x1C022AA78 (RssQueueBindingWorkItemUnderLock.c)
 */

__int64 __fastcall RssCheckBindingUnderLock(__int64 a1)
{
  unsigned int v1; // r10d
  int v2; // edx
  unsigned int v3; // r9d
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0;
  v3 = 0;
  if ( v1 )
  {
    while ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL * v3 + 8) + 148LL) & 2) == 0 )
    {
      if ( ++v3 >= v1 )
        goto LABEL_6;
    }
    v2 = 1;
  }
LABEL_6:
  result = (*(_DWORD *)(a1 + 128) >> 6) & 1;
  if ( v2 != (_DWORD)result )
  {
    *(_DWORD *)(a1 + 128) = (v2 << 6) | *(_DWORD *)(a1 + 128) & 0xFFFFFFBF | 8;
    return RssQueueBindingWorkItemUnderLock(a1);
  }
  return result;
}
