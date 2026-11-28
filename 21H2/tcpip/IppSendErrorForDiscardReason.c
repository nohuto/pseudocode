/*
 * XREFs of IppSendErrorForDiscardReason @ 0x1C00A94DC
 * Callers:
 *     IppReceiveEsp @ 0x1C0179DE8 (IppReceiveEsp.c)
 * Callees:
 *     IppSendError @ 0x1C0031058 (IppSendError.c)
 *     IppDiscardReasonToIcmpError @ 0x1C008BC58 (IppDiscardReasonToIcmpError.c)
 */

char __fastcall IppSendErrorForDiscardReason(__int64 a1, char *a2, __int64 a3, int a4)
{
  char result; // al
  unsigned __int8 v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = a4;
  LOBYTE(v8) = 0;
  v7 = 0;
  result = IppDiscardReasonToIcmpError(a2, 5, (char *)&v8, (char *)&v7);
  if ( result )
    return IppSendError(0, (__int64)a2, a3, v8, v7, 0, 0);
  return result;
}
