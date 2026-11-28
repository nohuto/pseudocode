/*
 * XREFs of ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QAE_NW4wil_details_ServiceReportingKind@@II@Z @ 0x100CFE60
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x100CFBC0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 * Callees:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z @ 0x100CFF20 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QAE_NI@Z @ 0x100D077B (-ensure@heap_buffer@details_abi@wil@@QAE_NI@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QAEXPAXII@Z @ 0x100D0970 (-SetBuffer@RawUsageIndex@details_abi@wil@@QAEXPAXII@Z.c)
 */

bool __thiscall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        char a2,
        char a3,
        int a4)
{
  char v5; // bl
  void *v7; // edi
  void *v8; // ecx
  HANDLE ProcessHeap; // eax
  HANDLE v10; // eax
  void *v11; // [esp-4h] [ebp-24h]
  void *v12[2]; // [esp+10h] [ebp-10h] BYREF
  int v13; // [esp+18h] [ebp-8h]
  void *v14; // [esp+1Ch] [ebp-4h]

  v5 = 1;
  if ( !wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &a2, 4u, &a3, 4u, 1u) )
  {
    v7 = 0;
    if ( *((_DWORD *)this + 4) )
    {
      if ( *((_BYTE *)this + 34) )
        wil::details_abi::heap_buffer::ensure((wil::details_abi::RawUsageIndex *)((char *)this + 16), 0x28u);
    }
    else
    {
      v12[0] = 0;
      v12[1] = 0;
      v13 = 0;
      v14 = 0;
      if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v12, 0x32u) )
      {
        wil::details_abi::RawUsageIndex::SetBuffer(this, v12[0], 0, v13 - (unsigned int)v12[0]);
        v8 = (void *)*((_DWORD *)this + 7);
        *((_DWORD *)this + 7) = v14;
        if ( v8 )
        {
          v11 = v8;
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v11);
        }
        *((_BYTE *)this + 34) = 1;
      }
      else
      {
        v7 = v14;
      }
      if ( v7 )
      {
        v10 = GetProcessHeap();
        HeapFree(v10, 0, v7);
      }
    }
    return wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &a2, 4u, &a3, 4u, 1u);
  }
  return v5;
}
