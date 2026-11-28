/*
 * XREFs of WfpFreeTemporaryAleEndpoint @ 0x1C0124E18
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0045B20 (WfpProcessOutTransportStackIndication.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0125408 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 * Callees:
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 *     TlShimPurgeAllLayerCache @ 0x1C012779C (TlShimPurgeAllLayerCache.c)
 *     IPsecDestroyAleDiscardState @ 0x1C017EB4C (IPsecDestroyAleDiscardState.c)
 */

void __fastcall WfpFreeTemporaryAleEndpoint(__int64 a1)
{
  __int128 v1; // xmm1
  void **v2; // rdi
  __int64 v3; // rax
  __int128 v5; // xmm0
  __int64 v6; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  _QWORD v11[2]; // [rsp+20h] [rbp-49h] BYREF
  __int128 v12; // [rsp+30h] [rbp-39h]
  __int128 v13; // [rsp+40h] [rbp-29h]
  __int128 v14; // [rsp+50h] [rbp-19h]
  __int128 v15; // [rsp+60h] [rbp-9h]
  __int128 v16; // [rsp+70h] [rbp+7h]
  __int128 v17; // [rsp+80h] [rbp+17h]
  __int128 v18; // [rsp+90h] [rbp+27h]
  __int64 v19; // [rsp+A0h] [rbp+37h]
  __int128 v20; // [rsp+A8h] [rbp+3Fh]
  void *v21; // [rsp+D0h] [rbp+67h] BYREF

  if ( a1 )
  {
    v21 = (void *)a1;
    v1 = *(_OWORD *)(a1 + 152);
    v2 = (void **)(a1 + 224);
    v11[0] = 0LL;
    v3 = *(_QWORD *)(a1 + 216);
    v20 = 0LL;
    v11[1] = v3;
    v5 = *(_OWORD *)(a1 + 136);
    v6 = *(_QWORD *)(a1 + 224);
    v13 = v1;
    v7 = *(_OWORD *)(a1 + 184);
    v12 = v5;
    v8 = *(_OWORD *)(a1 + 168);
    v15 = v7;
    v9 = *(_OWORD *)(a1 + 216);
    v14 = v8;
    v10 = *(_OWORD *)(a1 + 200);
    v17 = v9;
    v19 = *(_QWORD *)(a1 + 248);
    v16 = v10;
    v18 = *(_OWORD *)(a1 + 232);
    if ( v6 )
      *(_QWORD *)&v20 = *(_QWORD *)(v6 + 64);
    IPsecDestroyAleDiscardState(v11);
    WfpPoolFree(v2);
    TlShimPurgeAllLayerCache(a1);
    WfpPoolFree(&v21);
  }
}
