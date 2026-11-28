/*
 * XREFs of ?RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z @ 0x6990EEA4
 * Callers:
 *     ??R?$__func@V_lambda_4b29d149b8821cfbae4eba16ce6a2849_@@$$A6G_NPAXI0II@Z@__function@wistd@@UAE_N$$QAPAX$$QAI011@Z @ 0x6990E8D0 (--R-$__func@V_lambda_4b29d149b8821cfbae4eba16ce6a2849_@@$$A6G_NPAXI0II@Z@__function@wistd@@UAE_N.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QAE_NW4wil_details_ServiceReportingKind@@II@Z @ 0x6990ECD0 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QAE_NW4wil_d.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QAE_NW4wil_details_ServiceReportingKind@@II@Z @ 0x6990F708 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QAE_NW4wil_.c)
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QAE_NIABUFEATURE_ERROR@@@Z @ 0x69A24B5B (-RecordFeatureError@FeatureStateData@details_abi@wil@@QAE_NIABUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z @ 0x6990EF81 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QAE_NI@Z @ 0x6990F2B2 (-ensure@heap_buffer@details_abi@wil@@QAE_NI@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QAEXPAXII@Z @ 0x6990F724 (-SetBuffer@RawUsageIndex@details_abi@wil@@QAEXPAXII@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

bool __thiscall wil::details_abi::RawUsageIndex::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        void *Buf1,
        unsigned int a3,
        void *a4,
        unsigned int a5,
        unsigned int a6)
{
  void *v8; // edi
  void *v9; // ecx
  HANDLE ProcessHeap; // eax
  HANDLE v11; // eax
  void *v12; // [esp-4h] [ebp-40h]
  void *v13[2]; // [esp+18h] [ebp-24h] BYREF
  int v14; // [esp+20h] [ebp-1Ch]
  void *v15; // [esp+24h] [ebp-18h]
  int v16; // [esp+38h] [ebp-4h]

  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(this, Buf1, a3, a4, a5, a6) )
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
    v16 = 0;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v13, a5 + a3 + 32 + 10) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(this, v13[0], 0, v14 - (unsigned int)v13[0]);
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
  return wil::details_abi::RawUsageIndex::RecordUsageInternal(this, Buf1, a3, a4, a5, a6);
}
