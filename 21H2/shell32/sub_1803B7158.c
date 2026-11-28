/*
 * XREFs of sub_1803B7158 @ 0x1803B7158
 * Callers:
 *     sub_1803B71F0 @ 0x1803B71F0 (sub_1803B71F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803B7158(__int64 a1)
{
  unsigned int v2; // eax
  void *v3; // rcx

  AcquireSRWLockExclusive(&stru_180703618);
  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 )
  {
    v3 = *(void **)(a1 + 8);
    if ( v3 )
    {
      UnregisterWaitEx(v3, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *(_QWORD *)(a1 + 8) = 0LL;
      v2 = *(_DWORD *)(a1 + 32);
    }
    SHCORE_162(sub_1803BB870, v2, 0LL, 0LL, 0LL, 0LL, 0);
    *(_DWORD *)(a1 + 32) = 0;
  }
  ReleaseSRWLockExclusive(&stru_180703618);
  return 0LL;
}
