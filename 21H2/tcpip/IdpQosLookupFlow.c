/*
 * XREFs of IdpQosLookupFlow @ 0x1C0255224
 * Callers:
 *     IdpQosCreateOrRefFlow @ 0x1C0254D00 (IdpQosCreateOrRefFlow.c)
 *     IdpQosDerefStaticFlow @ 0x1C02550CC (IdpQosDerefStaticFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C02552A8 (IdpQosSetFlowOnInboundPkt.c)
 * Callees:
 *     WfpHashtableFind @ 0x1C0066CA4 (WfpHashtableFind.c)
 *     memcmp @ 0x1C00AA510 (memcmp.c)
 *     WfpHashtableGetNext @ 0x1C014C858 (WfpHashtableGetNext.c)
 *     IdpQosComputeHashSignature @ 0x1C0254ACC (IdpQosComputeHashSignature.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IdpQosLookupFlow(void *Buf1)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rbx
  ULONG_PTR v3; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Next; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v6; // [rsp+20h] [rbp-28h] BYREF

  memset(&v6, 0, sizeof(v6));
  v2 = 0LL;
  v3 = IdpQosComputeHashSignature();
  Next = WfpHashtableFind(&gIdpQosFlowTable, v3, &v6);
  while ( Next )
  {
    v2 = Next;
    if ( !memcmp(Buf1, &Next[9].Linkage.Blink, 0x1CuLL) )
      break;
    Next = WfpHashtableGetNext(&gIdpQosFlowTable, &v6);
    v2 = 0LL;
  }
  return v2;
}
