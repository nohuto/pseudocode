/*
 * XREFs of ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180033850
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180030C30 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180032EA0 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _lambda_b37d89bf7cb4e72bf45fd68eab5d8a39_::operator() @ 0x1800349AC (_lambda_b37d89bf7cb4e72bf45fd68eab5d8a39_--operator().c)
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@11_N@Z @ 0x180034CB0 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 *     ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DC4E4 (-StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180167700 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802377A8 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802381E4 (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035C70 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18009AEDC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800DC6F0 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __m128i *a4)
{
  __m128i v4; // xmm0
  int v5; // ebp
  int v8; // esi
  __m128i v9; // xmm0
  unsigned int v11; // [rsp+20h] [rbp-48h]
  unsigned int v12[2]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp-20h]
  int v14[4]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = *a4;
  v5 = a1 + 8;
  *(_QWORD *)v12 = a4->m128i_i64[0];
  v13 = _mm_srli_si128(v4, 8).m128i_u64[0];
  v8 = a3;
  *(_OWORD *)a2 = *(_OWORD *)JsonBuilder::find<>(a1 + 8, v14, a3, v12);
  if ( !*(_DWORD *)(a2 + 8) )
  {
    v9 = *a4;
    *(_QWORD *)v12 = a4->m128i_i64[0];
    v13 = _mm_srli_si128(v9, 8).m128i_u64[0];
    JsonBuilder::AddValue(v5, (int)v14, 0, v8, (__int64)v12, 255, 0, 0LL);
    *(_OWORD *)a2 = *(_OWORD *)v14;
    if ( !*(_DWORD *)(a2 + 8) )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x3EF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        v11);
      JUMPOUT(0x18003392ALL);
    }
  }
  return a2;
}
