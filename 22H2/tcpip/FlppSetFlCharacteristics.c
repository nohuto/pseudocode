/*
 * XREFs of FlppSetFlCharacteristics @ 0x1C015AC28
 * Callers:
 *     FlFastSendPackets @ 0x1C007BFD0 (FlFastSendPackets.c)
 *     IppIpsPrepareNblForL2Forward @ 0x1C01707C0 (IppIpsPrepareNblForL2Forward.c)
 * Callees:
 *     FlppSetIsolationId @ 0x1C015AC64 (FlppSetIsolationId.c)
 */

__int64 __fastcall FlppSetFlCharacteristics(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8

  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a3 + 48);
  FlppSetIsolationId(a3, a2, a1);
  return WfpNblInfoClearFlags(v3, 1LL);
}
