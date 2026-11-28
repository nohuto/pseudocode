/*
 * XREFs of ExpressAllocTphStEntries @ 0x1C0026CB4
 * Callers:
 *     ExpressSaveTphMsiXStEntries @ 0x1C0026DE0 (ExpressSaveTphMsiXStEntries.c)
 *     ExpressSaveTphStEntries @ 0x1C002700C (ExpressSaveTphStEntries.c)
 * Callees:
 *     Feature_2972081466__private_IsEnabledDeviceUsage @ 0x1C0012C9C (Feature_2972081466__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C0013200 (memset.c)
 */

void __fastcall ExpressAllocTphStEntries(__int64 a1, unsigned int a2)
{
  PVOID PoolWithTag; // rax

  if ( !*(_QWORD *)(a1 + 1768) )
  {
    if ( (unsigned int)Feature_2972081466__private_IsEnabledDeviceUsage() )
    {
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x1000uLL, 0x42696350u);
      *(_QWORD *)(a1 + 1768) = PoolWithTag;
      if ( PoolWithTag )
        memset(PoolWithTag, 0, 0x1000uLL);
    }
    else
    {
      *(_QWORD *)(a1 + 1768) = ExAllocatePoolWithTag(NonPagedPoolNx, 2LL * a2, 0x42696350u);
    }
  }
}
