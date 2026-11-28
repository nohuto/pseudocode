/*
 * XREFs of Etw_UcxDeviceCreate @ 0x1C000F1B8
 * Callers:
 *     UsbDevice_Create @ 0x1C000EDE0 (UsbDevice_Create.c)
 * Callees:
 *     McTemplateK0pppqqQ6_EtwWriteTransfer @ 0x1C0008ABC (McTemplateK0pppqqQ6_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall Etw_UcxDeviceCreate(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax
  int v3; // [rsp+30h] [rbp-28h]
  int v4; // [rsp+38h] [rbp-20h]

  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
  {
    v4 = *(_DWORD *)(a2 + 276);
    v3 = *(_DWORD *)(a2 + 260);
    return McTemplateK0pppqqQ6_EtwWriteTransfer(
             a1,
             &UCX_ETW_EVENT_UCX_DEVICE_CREATE,
             0LL,
             *(_QWORD *)(*(_QWORD *)(a2 + 24) + 40LL),
             *(_QWORD *)(a2 + 32),
             *(_QWORD *)(a2 + 16),
             v3,
             v4,
             a2 + 284);
  }
  return result;
}
