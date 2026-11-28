/*
 * XREFs of ShimIpPacketInV6 @ 0x1C0083268
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C003B9E0 (IppReceiveHeadersHelper.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0022630 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 */

__int64 __fastcall ShimIpPacketInV6(
        __int64 a1,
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
  __int64 *v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  unsigned int v21; // eax
  __int64 v22; // rcx
  unsigned __int16 v23[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v24; // [rsp+3Ch] [rbp-CCh]
  _QWORD *v25; // [rsp+40h] [rbp-C8h]
  __int64 v26; // [rsp+48h] [rbp-C0h]
  __int64 v27; // [rsp+50h] [rbp-B8h]
  _DWORD v28[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h]
  _QWORD v30[3]; // [rsp+68h] [rbp-A0h]
  _DWORD v31[164]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v32[20]; // [rsp+318h] [rbp+210h] BYREF

  v26 = a1;
  v27 = a8;
  v23[1] = 0;
  v28[1] = 0;
  *(_OWORD *)&v30[1] = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(2LL) )
    return 0LL;
  v28[0] = 4097;
  v29 = 0LL;
  v30[0] = 0LL;
  v13 = 1;
  memset(v31, 0, sizeof(v31));
  v14 = *(int **)a3;
  v31[10] = a7;
  v31[0] = 2052;
  v15 = *v14;
  v31[1] |= 1u;
  v31[20] = v15;
  v23[0] = 2;
  v25 = v32;
  v24 = 10;
  memset(v32, 0, sizeof(v32));
  LOBYTE(v32[5]) = *(_BYTE *)(a2 + 24);
  v16 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v32[4]) = 1;
  v32[7] = v16;
  v17 = *(__int64 **)(a2 + 16);
  LODWORD(v32[6]) = 4;
  v18 = *v17;
  LODWORD(v32[0]) = 11;
  LODWORD(v32[2]) = 11;
  v32[3] = v26;
  v19 = (a5 != 0) | 0x400;
  v32[1] = v18;
  v20 = *(_QWORD *)(a3 + 48);
  LODWORD(v32[12]) = 3;
  if ( !a6 )
    v19 = a5 != 0;
  LODWORD(v32[8]) = 3;
  LODWORD(v32[13]) = v19;
  LODWORD(v32[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v32[10]) = 3;
  LODWORD(v32[11]) = a4;
  LODWORD(v32[15]) = *(_DWORD *)(v20 + 20);
  LODWORD(v32[14]) = 3;
  LODWORD(v32[17]) = *(_DWORD *)(v20 + 24);
  LODWORD(v32[16]) = 3;
  LODWORD(v32[19]) = *v14;
  LODWORD(v32[18]) = 3;
  v31[70] = *(_DWORD *)(v27 + 20);
  v21 = KfdClassify(2LL, v23, v31, a9, 0LL, v28);
  if ( v21 )
  {
    WfpReportSysErrorAsNtStatus(v22, "KfdClassify", v21);
  }
  else
  {
    if ( v28[0] == 4097 )
      v13 = 2 * (BYTE4(v30[1]) & 1) + 1;
    else
      v13 = 0;
    if ( v13 != 1 )
      return v13;
  }
  WfpShimIndicateDiscardGeneral(2LL, v23, (__int64)v31, a9, 0, (__int64)v28);
  return v13;
}
