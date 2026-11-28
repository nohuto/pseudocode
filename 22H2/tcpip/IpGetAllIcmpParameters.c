/*
 * XREFs of IpGetAllIcmpParameters @ 0x1C00A2610
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 */

__int64 __fastcall IpGetAllIcmpParameters(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // eax
  void *v4; // rcx

  v2 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v3 = *(_DWORD *)(a1 + 32);
  if ( v3 < 0 )
    return 3221225485LL;
  if ( v3 > 1 )
  {
    if ( v3 == 2 )
      return 2147483674LL;
    return 3221225485LL;
  }
  *(_DWORD *)(a1 + 48) = 0;
  v4 = *(void **)(a1 + 56);
  if ( v4 )
  {
    *(_DWORD *)(a1 + 64) = 2064;
    memmove(v4, (const void *)(v2 + 20328), 0x810uLL);
  }
  *(_DWORD *)(a1 + 80) = 0;
  return 0LL;
}
