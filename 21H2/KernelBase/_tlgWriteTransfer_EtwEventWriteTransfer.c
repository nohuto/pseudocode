/*
 * XREFs of _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1801294B8
 * Callers:
 *     CreateProcessInternalW @ 0x180041580 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall tlgWriteTransfer_EtwEventWriteTransfer(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  *(_QWORD *)UserData = EventInformation;
  *((_DWORD *)UserData + 2) = *(unsigned __int16 *)EventInformation;
  *((_QWORD *)UserData + 2) = a2 + 11;
  *((_DWORD *)UserData + 3) = 2;
  *((_DWORD *)UserData + 6) = *(unsigned __int16 *)(a2 + 11);
  *((_DWORD *)UserData + 7) = 1;
  return EtwEventWriteTransfer(qword_1802B6280, &EventDescriptor, 0LL, 0LL, 0xFu, UserData);
}
