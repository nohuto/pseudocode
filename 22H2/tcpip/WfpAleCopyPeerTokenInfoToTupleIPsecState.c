/*
 * XREFs of WfpAleCopyPeerTokenInfoToTupleIPsecState @ 0x1C013C2F8
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C017DC4C (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x1C0049208 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 *     WfpSizeTMultiply @ 0x1C009E994 (WfpSizeTMultiply.c)
 *     memset @ 0x1C00A7180 (memset.c)
 */

__int64 __fastcall WfpAleCopyPeerTokenInfoToTupleIPsecState(unsigned int a1, _OWORD *a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v7; // rax
  void **v8; // rsi
  __int64 v9; // rdi
  void **v10; // r14
  __int64 v11; // rbp
  char *v12; // rax
  __int128 v13; // xmm0
  SIZE_T NumberOfBytes[7]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int *v16; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0LL;
  v16 = 0LL;
  NumberOfBytes[0] = 0LL;
  v7 = WfpPoolAllocNonPaged(0x10uLL, 0x54506C41u, &v16);
  v8 = (void **)v16;
  v9 = v7;
  if ( v7
    || (*v16 = a1, v10 = v8 + 1, v8[1] = 0LL, v11 = a1, (v9 = WfpSizeTMultiply(a1, 0x20uLL, NumberOfBytes)) != 0)
    || (v9 = WfpPoolAllocNonPaged(NumberOfBytes[0], 0x54506C41u, v8 + 1)) != 0 )
  {
    if ( v8 )
    {
      if ( v8[1] )
        WfpPoolFree(v8 + 1);
      WfpPoolFree((void **)&v16);
    }
    if ( v9 )
      WfpReportError(v9, (int)"WfpAleCopyPeerTokenInfoToTupleIPsecState");
  }
  else
  {
    memset(*v10, 0, 32LL * a1);
    if ( a1 )
    {
      do
      {
        v12 = (char *)*v10;
        v13 = *a2;
        a2 = (_OWORD *)((char *)a2 + 24);
        *(_OWORD *)&v12[v3] = v13;
        v3 += 32LL;
        *(_QWORD *)&v12[v3 - 16] = *((_QWORD *)a2 - 1);
        --v11;
      }
      while ( v11 );
    }
    *(_QWORD *)(a3 + 8) = v8;
  }
  return v9;
}
