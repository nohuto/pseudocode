/*
 * XREFs of PciCacheLegacyDeviceRouting @ 0x1C0066348
 * Callers:
 *     PciAssignSlotResources @ 0x1C0067240 (PciAssignSlotResources.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCacheLegacyDeviceRouting(
        __int64 a1,
        int a2,
        int a3,
        char a4,
        char a5,
        char a6,
        char a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  _QWORD *v14; // rcx
  __int64 *v15; // rsi
  _DWORD *PoolWithTag; // rax

  if ( a10 )
    *a10 = 0LL;
  v14 = (_QWORD *)PciLegacyDeviceHead;
  v15 = &PciLegacyDeviceHead;
  while ( v14 )
  {
    if ( a2 == *((_DWORD *)v14 + 4) && a3 == *((_DWORD *)v14 + 5) )
    {
      if ( a10 )
        *a10 = v14[1];
      v14[1] = a1;
      return 0LL;
    }
    if ( v14[1] == a1 )
    {
      *v15 = *v14;
      ExFreePoolWithTag(v14, 0x42696350u);
      v14 = (_QWORD *)*v15;
    }
    else
    {
      v15 = v14;
      v14 = (_QWORD *)*v14;
    }
  }
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  if ( !PoolWithTag )
    return 3221225626LL;
  *(_QWORD *)PoolWithTag = 0LL;
  PoolWithTag[7] = 0;
  *((_QWORD *)PoolWithTag + 5) = 0LL;
  *((_QWORD *)PoolWithTag + 6) = 0LL;
  *((_QWORD *)PoolWithTag + 1) = a1;
  PoolWithTag[4] = a2;
  PoolWithTag[5] = a3;
  *((_BYTE *)PoolWithTag + 24) = a4;
  *((_BYTE *)PoolWithTag + 25) = a5;
  *((_BYTE *)PoolWithTag + 26) = a6;
  *((_BYTE *)PoolWithTag + 27) = a7;
  *((_QWORD *)PoolWithTag + 4) = a8;
  *((_QWORD *)PoolWithTag + 7) = a9;
  *(_QWORD *)PoolWithTag = PciLegacyDeviceHead;
  PciLegacyDeviceHead = (__int64)PoolWithTag;
  if ( a10 )
    *a10 = a1;
  return 0LL;
}
