/*
 * XREFs of FlpSetDirectOid @ 0x1C01A06D4
 * Callers:
 *     FlSetInterface @ 0x1C009A0D0 (FlSetInterface.c)
 * Callees:
 *     FlpNdisDirectRequest @ 0x1C01A4C58 (FlpNdisDirectRequest.c)
 */

__int64 __fastcall FlpSetDirectOid(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  int v5; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v5 = 0;
  return FlpNdisDirectRequest(
           *(_QWORD *)(v3 + 40),
           *(_DWORD *)(a1 + 24),
           a3,
           *(_DWORD *)(a1 + 32),
           1,
           *(_QWORD *)(a1 + 40),
           *(_DWORD *)(a1 + 48),
           (__int64)&v5);
}
