/*
 * XREFs of ShimIpFragmentInV4 @ 0x1C0124844
 * Callers:
 *     IppInspectFragmentIn @ 0x1C0124140 (IppInspectFragmentIn.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0022630 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 */

__int64 __fastcall ShimIpFragmentInV4(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        int a6,
        int a7,
        __int16 a8,
        int a9,
        __int64 a10)
{
  unsigned int v15; // edi
  _DWORD *v16; // rbx
  __int64 v17; // rax
  unsigned int **v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  unsigned __int16 v22[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v23; // [rsp+3Ch] [rbp-CCh]
  _QWORD *v24; // [rsp+40h] [rbp-C8h]
  _DWORD v25[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B8h]
  _QWORD v27[3]; // [rsp+58h] [rbp-B0h]
  _DWORD v28[164]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v29[20]; // [rsp+308h] [rbp+200h] BYREF

  v22[1] = 0;
  v25[1] = 0;
  *(_OWORD *)&v27[1] = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(0LL) )
    return 0LL;
  v25[0] = 4097;
  v26 = 0LL;
  v27[0] = 0LL;
  v15 = 1;
  memset(v28, 0, sizeof(v28));
  v16 = *(_DWORD **)a3;
  v28[20] = **(_DWORD **)a3;
  v28[10] = a6;
  v28[21] = a7;
  LOWORD(v28[22]) = a8;
  v28[23] = a9;
  v22[0] = 0;
  v24 = v29;
  v28[0] = 6148;
  v23 = 10;
  memset(v29, 0, sizeof(v29));
  LOBYTE(v29[5]) = *(_BYTE *)(a2 + 24);
  v17 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v29[4]) = 1;
  v29[7] = v17;
  v18 = *(unsigned int ***)(a2 + 16);
  LODWORD(v29[6]) = 4;
  v19 = *(_QWORD *)(a3 + 48);
  LODWORD(v29[1]) = _byteswap_ulong(**v18);
  LODWORD(v29[3]) = _byteswap_ulong(*a1);
  LODWORD(v29[0]) = 3;
  LODWORD(v29[2]) = 3;
  LODWORD(v29[13]) = (a5 != 0) + 32;
  LODWORD(v29[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v29[12]) = 3;
  LODWORD(v29[8]) = 3;
  LODWORD(v29[10]) = 3;
  LODWORD(v29[11]) = a4;
  LODWORD(v18) = *(_DWORD *)(v19 + 20);
  LODWORD(v29[14]) = 3;
  LODWORD(v29[15]) = (_DWORD)v18;
  LODWORD(v18) = *(_DWORD *)(v19 + 24);
  LODWORD(v29[16]) = 3;
  LODWORD(v29[17]) = (_DWORD)v18;
  LODWORD(v29[19]) = *v16;
  LODWORD(v29[18]) = 3;
  v20 = KfdClassify(0LL, v22, v28, a10, 0LL, v25);
  if ( v20 )
  {
    WfpReportSysErrorAsNtStatus(v21, (int)"KfdClassify", v20);
  }
  else
  {
    if ( v25[0] == 4097 )
      v15 = 2 * (BYTE4(v27[1]) & 1) + 1;
    else
      v15 = 0;
    if ( v15 != 1 )
      return v15;
  }
  WfpShimIndicateDiscardGeneral(0LL, v22, (__int64)v28, a10, 0, (__int64)v25);
  return v15;
}
