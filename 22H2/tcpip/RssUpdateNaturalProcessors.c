/*
 * XREFs of RssUpdateNaturalProcessors @ 0x1C0233020
 * Callers:
 *     RssProcessorAddHandler @ 0x1C0232EEC (RssProcessorAddHandler.c)
 *     RssControlAttachClient @ 0x1C02338C0 (RssControlAttachClient.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

ULONG RssUpdateNaturalProcessors()
{
  __int64 v0; // rdi
  ULONG result; // eax
  ULONG v2; // ebx
  ULONG i; // ebp
  unsigned int j; // esi
  unsigned int v5; // edx
  __int16 *v6; // r8
  __int64 v7; // r10
  unsigned int k; // r9d
  __int64 v9; // rcx

  v0 = (*(unsigned __int16 (**)(void))RssControl)();
  result = KeQueryActiveProcessorCountEx(0xFFFFu);
  v2 = 0;
  for ( i = result; v2 < i; ++v2 )
  {
    for ( j = v2; j < (unsigned int)v0; j += i )
      result = KeGetProcessorNumberFromIndex(v2, (PPROCESSOR_NUMBER)&RssPartitionNaturalProcessor[2 * j]);
  }
  if ( (_DWORD)v0 )
  {
    v5 = v0;
    v6 = RssPartitionNaturalProcessor;
    v7 = v0;
    do
    {
      for ( k = v5; k < 0x80; *(_DWORD *)&RssPartitionNaturalProcessor[2 * v9] = *(_DWORD *)v6 )
      {
        result = *(_DWORD *)v6;
        v9 = k;
        k += v0;
      }
      ++v5;
      v6 += 2;
      --v7;
    }
    while ( v7 );
  }
  return result;
}
