/*
 * XREFs of PcwSendNotification @ 0x1801175C0
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x180082518 (PcwpSendIoctl.c)
 */

NTSTATUS __fastcall PcwSendNotification(
        __int64 a1,
        int a2,
        _QWORD *a3,
        __int64 a4,
        int a5,
        PVOID OutputBuffer,
        ULONG a7,
        _DWORD *a8)
{
  _QWORD InputBuffer[3]; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+48h] [rbp-20h]
  int v11; // [rsp+4Ch] [rbp-1Ch]
  bool v12; // [rsp+50h] [rbp-18h]

  InputBuffer[1] = a1;
  v12 = a3 != 0LL;
  v11 = a2;
  InputBuffer[2] = a4;
  v10 = a5;
  if ( a3 )
    InputBuffer[0] = *a3;
  return PcwpSendIoctl(0x224037u, InputBuffer, 0x28u, OutputBuffer, a7, a8);
}
