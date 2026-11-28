/*
 * XREFs of FlpSetOid @ 0x1C00A3770
 * Callers:
 *     FlSetInterface @ 0x1C009A0D0 (FlSetInterface.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C0098E2C (FlpNdisRequest.c)
 */

__int64 __fastcall FlpSetOid(__int64 a1)
{
  __int64 v1; // rax
  int v3; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v3 = 0;
  return FlpNdisRequest(
           *(_QWORD *)(v1 + 40),
           *(_DWORD *)(a1 + 24),
           1,
           *(_DWORD *)(a1 + 32),
           *(_QWORD *)(a1 + 40),
           *(_DWORD *)(a1 + 48),
           (__int64)&v3);
}
