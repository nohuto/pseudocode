/*
 * XREFs of Etw_UcxEndpointRundown @ 0x1C0004390
 * Callers:
 *     Etw_UcxDeviceTreeRundown @ 0x1C0004CE8 (Etw_UcxDeviceTreeRundown.c)
 * Callees:
 *     McTemplateK0ppqq_EtwWriteTransfer @ 0x1C0003E40 (McTemplateK0ppqq_EtwWriteTransfer.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C0004310 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppn_EtwWriteTransfer @ 0x1C0005078 (McTemplateK0pppn_EtwWriteTransfer.c)
 *     McTemplateK0ppqp_EtwWriteTransfer @ 0x1C0021924 (McTemplateK0ppqp_EtwWriteTransfer.c)
 */

int __fastcall Etw_UcxEndpointRundown(const GUID *a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  int result; // eax
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 i; // rbx
  __int64 v15; // [rsp+28h] [rbp-40h]
  __int64 v16; // [rsp+30h] [rbp-38h]

  v4 = a3 + 16;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
    result = McTemplateK0pppn_EtwWriteTransfer(
               (_DWORD)a1,
               (unsigned int)&UCX_ETW_EVENT_RUNDOWN_UCX_ENDPOINT_INFORMATION,
               (_DWORD)a1,
               a2,
               *(_QWORD *)(a3 + 8),
               v4);
  LOBYTE(v10) = *(_BYTE *)(a3 + 672);
  v11 = 16LL;
  v12 = 16LL;
  do
  {
    v10 = ((_BYTE)v10 - 1) & 0xF;
    if ( (BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) & 1) != 0 )
    {
      LODWORD(v16) = *(_DWORD *)(a3 + 8 * v10 + 484);
      LODWORD(v15) = *(_DWORD *)(a3 + 8 * v10 + 480);
      result = McTemplateK0ppqq_EtwWriteTransfer(
                 (__int64)a1,
                 &UCX_ETW_EVENT_RUNDOWN_UCX_ENDPOINT_STATE_MACHINE_TRANSITION,
                 a1,
                 *(_QWORD *)(a3 + 8),
                 v4,
                 v15,
                 v16);
    }
    --v12;
  }
  while ( v12 );
  LOBYTE(v13) = *(_BYTE *)(a3 + 673);
  do
  {
    v13 = ((_BYTE)v13 - 1) & 0xF;
    if ( (BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) & 1) != 0 )
    {
      LODWORD(v15) = *(_DWORD *)(a3 + 4 * v13 + 608);
      result = McTemplateK0ppq_EtwWriteTransfer(
                 (unsigned int)v15,
                 &UCX_ETW_EVENT_RUNDOWN_UCX_ENDPOINT_STATE_MACHINE_EVENT,
                 a1,
                 *(_QWORD *)(a3 + 8),
                 v4,
                 v15);
    }
    --v11;
  }
  while ( v11 );
  if ( a4 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a4 + 4); i = (unsigned int)(i + 1) )
    {
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
        result = McTemplateK0ppqp_EtwWriteTransfer(
                   9 * (int)i,
                   (unsigned int)&UCX_ETW_EVENT_RUNDOWN_UCX_STATIC_STREAM_INFORMATION,
                   (_DWORD)a1,
                   a2,
                   v4,
                   *(_DWORD *)(*(_QWORD *)(a4 + 32) + 72 * i + 64),
                   *(_BYTE *)(a4 + 32) + 72 * (unsigned __int8)i + 16);
    }
  }
  return result;
}
