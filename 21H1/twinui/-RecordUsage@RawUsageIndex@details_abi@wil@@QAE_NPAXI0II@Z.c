/*
 * XREFs of ?RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z @ 0x101A6D0B
 * Callers:
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QAE_NIABUFEATURE_ERROR@@@Z @ 0x101A6AE0 (-RecordFeatureError@FeatureStateData@details_abi@wil@@QAE_NIABUFEATURE_ERROR@@@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QAE_NW4wil_details_ServiceReportingKind@@II@Z @ 0x101A6CEE (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QAE_NW4wil_d.c)
 * Callees:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z @ 0x100CFF20 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QAE_NI@Z @ 0x100D077B (-ensure@heap_buffer@details_abi@wil@@QAE_NI@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QAEXPAXII@Z @ 0x100D0970 (-SetBuffer@RawUsageIndex@details_abi@wil@@QAEXPAXII@Z.c)
 */

bool __thiscall wil::details_abi::RawUsageIndex::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        char *a2,
        unsigned int a3,
        char *a4,
        unsigned int a5,
        unsigned int a6)
{
  void *v8; // edi
  void *v9; // ecx
  HANDLE ProcessHeap; // eax
  HANDLE v11; // eax
  void *v12; // [esp-4h] [ebp-24h]
  void *v13[2]; // [esp+10h] [ebp-10h] BYREF
  int v14; // [esp+18h] [ebp-8h]
  void *v15; // [esp+1Ch] [ebp-4h]

  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(this, a2, a3, a4, a5, a6) )
    return 1;
  v8 = 0;
  if ( *((_DWORD *)this + 4) )
  {
    if ( *((_BYTE *)this + 34) )
      wil::details_abi::heap_buffer::ensure((wil::details_abi::RawUsageIndex *)((char *)this + 16), a5 + a3 + 32);
  }
  else
  {
    v13[0] = 0;
    v13[1] = 0;
    v14 = 0;
    v15 = 0;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v13, a5 + a3 + 32 + 10) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(this, a5, (unsigned __int16 *)v13[0], 0, v14 - (unsigned int)v13[0]);
      v9 = (void *)*((_DWORD *)this + 7);
      *((_DWORD *)this + 7) = v15;
      if ( v9 )
      {
        v12 = v9;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v12);
      }
      *((_BYTE *)this + 34) = 1;
    }
    else
    {
      v8 = v15;
    }
    if ( v8 )
    {
      v11 = GetProcessHeap();
      HeapFree(v11, 0, v8);
    }
  }
  return wil::details_abi::RawUsageIndex::RecordUsageInternal(this, a2, a3, a4, a5, a6);
}
