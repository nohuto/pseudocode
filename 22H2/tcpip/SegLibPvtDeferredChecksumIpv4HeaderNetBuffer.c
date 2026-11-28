/*
 * XREFs of SegLibPvtDeferredChecksumIpv4HeaderNetBuffer @ 0x1C01BAB54
 * Callers:
 *     SegLibDeferredChecksumPacket @ 0x1C01BA9DC (SegLibDeferredChecksumPacket.c)
 * Callees:
 *     BLFlushBatchOpContextEx @ 0x1C01B9704 (BLFlushBatchOpContextEx.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x1C01BABF4 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibPvtReduceMdlChain @ 0x1C01BD164 (SegLibPvtReduceMdlChain.c)
 */

__int64 __fastcall SegLibPvtDeferredChecksumIpv4HeaderNetBuffer(__int64 a1, __int64 a2, __int16 a3, __int64 a4)
{
  __int64 v7; // r8
  unsigned int v8; // edx
  __int64 result; // rax
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v13; // [rsp+60h] [rbp+18h] BYREF

  LOWORD(v13) = a3;
  v12 = *(_QWORD *)(a2 + 8);
  v13 = *(_DWORD *)(a2 + 16);
  SegLibPvtReduceMdlChain(&v12, &v13);
  LOBYTE(v7) = 1;
  BLFlushBatchOpContextEx(a1, 0, v7);
  v8 = 4 * (*(_BYTE *)a4 & 0xF);
  if ( v8 > *(_DWORD *)(a2 + 24) )
    return 2147483653LL;
  v10 = v13;
  v11 = v12;
  *(_WORD *)(a4 + 10) = 0;
  result = SegLibPvtDeferredChecksumMdlChain(a1, 0LL, v11, v10, v8);
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
