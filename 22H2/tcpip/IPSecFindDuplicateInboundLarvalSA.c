/*
 * XREFs of IPSecFindDuplicateInboundLarvalSA @ 0x1C023CC20
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C023B95C (IPSecAddOutboundSa.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C0246914 (IPSecCheckExistingLarvalInboundSa.c)
 */

__int64 __fastcall IPSecFindDuplicateInboundLarvalSA(__int64 a1, int a2, __int64 a3)
{
  __int128 v6; // xmm0
  __int64 v7; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  _OWORD v16[21]; // [rsp+20h] [rbp-E0h] BYREF

  memset(v16, 0, 0x148uLL);
  v6 = *(_OWORD *)(a1 + 1016);
  v7 = *(_QWORD *)(a1 + 296);
  v8 = *(_OWORD *)(a1 + 1032);
  LODWORD(v16[9]) |= 1u;
  v16[0] = v6;
  v9 = *(_OWORD *)(a1 + 1048);
  *(_QWORD *)&v16[4] = v7;
  LODWORD(v7) = *(_DWORD *)(a1 + 504);
  v16[2] = v9;
  v10 = *(_OWORD *)(a1 + 224);
  HIDWORD(v16[4]) = v7 & 0x8000;
  LODWORD(v7) = *(_DWORD *)(a1 + 216);
  v16[1] = v8;
  v11 = *(_OWORD *)(a1 + 1064);
  *(_QWORD *)((char *)&v16[11] + 4) = (unsigned int)v7 | 0x100000000LL;
  LODWORD(v7) = *(_DWORD *)(a1 + 368);
  *(_OWORD *)((char *)&v16[5] + 8) = v10;
  v12 = *(_OWORD *)(a1 + 256);
  HIDWORD(v16[11]) = a2;
  v16[3] = v11;
  v13 = *(_OWORD *)(a1 + 240);
  LODWORD(v16[16]) = v7;
  *(_OWORD *)((char *)&v16[7] + 8) = v12;
  v14 = *(_OWORD *)(a1 + 336);
  *(_OWORD *)((char *)&v16[6] + 8) = v13;
  *(_QWORD *)&v13 = *(_QWORD *)(a1 + 272);
  v16[10] = v14;
  *((_QWORD *)&v16[8] + 1) = v13;
  return IPSecCheckExistingLarvalInboundSa(v16, a3);
}
