/*
 * XREFs of IdpQosComputeHashSignature @ 0x1C0253ACC
 * Callers:
 *     IdpQosCreateFlow @ 0x1C0253B0C (IdpQosCreateFlow.c)
 *     IdpQosLookupFlow @ 0x1C0254224 (IdpQosLookupFlow.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C0098F14 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C014C960 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C014CBB8 (WfpInitializeHashContext.c)
 */

__int64 IdpQosComputeHashSignature()
{
  unsigned __int8 *v0; // rax
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  WfpInitializeHashContext(&v2);
  WfpUpdateHash(v0, 0x1Cu, &v2);
  return WfpFinalHash((__int64)&v2);
}
