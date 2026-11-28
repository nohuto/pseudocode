/*
 * XREFs of Etw_UcxStaticStreamsCreate @ 0x1C0021850
 * Callers:
 *     Endpoint_StaticStreamsEnableUrbCompleteFromHcd @ 0x1C0018DB0 (Endpoint_StaticStreamsEnableUrbCompleteFromHcd.c)
 * Callees:
 *     McTemplateK0ppqp_EtwWriteTransfer @ 0x1C0021924 (McTemplateK0ppqp_EtwWriteTransfer.c)
 */

__int64 __fastcall Etw_UcxStaticStreamsCreate(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 i; // rbp

  v2 = *(_QWORD *)(a2 + 16);
  v3 = 0LL;
  result = *(_QWORD *)(v2 + 72);
  for ( i = *(_QWORD *)(result + 16); (unsigned int)v3 < *(_DWORD *)(a2 + 4); v3 = (unsigned int)(v3 + 1) )
  {
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
      result = McTemplateK0ppqp_EtwWriteTransfer(
                 (int)v2 + 16,
                 (unsigned int)&UCX_ETW_EVENT_UCX_STATIC_STREAM_CREATE,
                 0,
                 i,
                 (unsigned __int8)v2 + 16,
                 *(_DWORD *)(*(_QWORD *)(a2 + 32) + 72 * v3 + 64),
                 (unsigned __int8)*(_QWORD *)(a2 + 32) + 16 + 72 * (unsigned __int8)v3);
  }
  return result;
}
