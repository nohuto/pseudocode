/*
 * XREFs of ShimIpPacketInV4 @ 0x1C004CD24
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C004C7F0 (IppReceiveHeadersHelper.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0076C90 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 */

__int64 __fastcall ShimIpPacketInV4(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  unsigned int v13; // esi
  int *v14; // rdi
  int v15; // eax
  __int64 v16; // rax
  unsigned int **v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  unsigned int v20; // eax
  __int64 v21; // rcx
  _WORD v22[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v23; // [rsp+3Ch] [rbp-CCh]
  _QWORD *v24; // [rsp+40h] [rbp-C8h]
  unsigned int *v25; // [rsp+48h] [rbp-C0h]
  __int64 v26; // [rsp+50h] [rbp-B8h]
  _DWORD v27[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A8h]
  _QWORD v29[3]; // [rsp+68h] [rbp-A0h]
  _DWORD v30[164]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v31[20]; // [rsp+318h] [rbp+210h] BYREF

  v25 = a1;
  v26 = a8;
  v22[1] = 0;
  v27[1] = 0;
  *(_OWORD *)&v29[1] = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(0LL) )
    return 0LL;
  v27[0] = 4097;
  v28 = 0LL;
  v29[0] = 0LL;
  v13 = 1;
  memset(v30, 0, sizeof(v30));
  v14 = *(int **)a3;
  v30[10] = a7;
  v30[0] = 2052;
  v15 = *v14;
  v30[1] |= 1u;
  v30[20] = v15;
  v22[0] = 0;
  v24 = v31;
  v23 = 10;
  memset(v31, 0, sizeof(v31));
  LOBYTE(v31[5]) = *(_BYTE *)(a2 + 24);
  v16 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v31[4]) = 1;
  v31[7] = v16;
  v17 = *(unsigned int ***)(a2 + 16);
  LODWORD(v31[6]) = 4;
  v18 = *(_QWORD *)(a3 + 48);
  LODWORD(v31[1]) = _byteswap_ulong(**v17);
  LODWORD(v31[0]) = 3;
  LODWORD(v31[2]) = 3;
  LODWORD(v31[12]) = 3;
  LODWORD(v31[3]) = _byteswap_ulong(*v25);
  v19 = (a5 != 0) | 0x400;
  LODWORD(v31[8]) = 3;
  LODWORD(v31[10]) = 3;
  if ( !a6 )
    v19 = a5 != 0;
  LODWORD(v31[11]) = a4;
  LODWORD(v31[13]) = v19;
  LODWORD(v31[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v31[15]) = *(_DWORD *)(v18 + 20);
  LODWORD(v31[14]) = 3;
  LODWORD(v31[17]) = *(_DWORD *)(v18 + 24);
  LODWORD(v31[16]) = 3;
  LODWORD(v31[19]) = *v14;
  LODWORD(v31[18]) = 3;
  v30[70] = *(_DWORD *)(v26 + 20);
  v20 = KfdClassify(0LL, v22, v30, a9, 0LL, v27);
  if ( v20 )
  {
    WfpReportSysErrorAsNtStatus(v21, "KfdClassify", v20);
  }
  else
  {
    if ( v27[0] == 4097 )
      v13 = 2 * (BYTE4(v29[1]) & 1) + 1;
    else
      v13 = 0;
    if ( v13 != 1 )
      return v13;
  }
  WfpShimIndicateDiscardGeneral(0, (unsigned int)v22, (unsigned int)v30, a9, 0, (__int64)v27);
  return v13;
}
