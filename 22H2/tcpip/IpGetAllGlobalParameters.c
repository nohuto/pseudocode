/*
 * XREFs of IpGetAllGlobalParameters @ 0x1C009B9F0
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     memset @ 0x1C00A7180 (memset.c)
 */

__int64 __fastcall IpGetAllGlobalParameters(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  int v3; // eax
  _OWORD *v4; // r14
  int v5; // edi
  unsigned int v6; // eax
  int v7; // eax
  unsigned int v8; // eax
  int v9; // eax
  unsigned int v10; // eax
  int v11; // eax
  unsigned int v12; // eax
  int v13; // eax
  unsigned int v14; // eax
  int v15; // eax
  unsigned int v16; // eax
  int v17; // eax
  unsigned int v18; // eax
  int v19; // eax
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  bool v23; // zf
  char v24; // al
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  _OWORD *v31; // r14
  unsigned __int8 CurrentIrql; // r14
  unsigned int v33; // eax
  int LockArray_high; // edi
  unsigned int v35; // r12d
  unsigned int v36; // r13d
  int v37; // esi
  int v38; // edx
  int v39; // r8d
  __int64 v40; // r15
  __int64 v41; // rcx
  int v42; // eax
  ULONG ActiveProcessorCount; // eax
  void *v44; // rcx
  size_t v45; // r8
  _OWORD Src[25]; // [rsp+20h] [rbp-E0h] BYREF
  int v49; // [rsp+1C8h] [rbp+C8h] BYREF

  v1 = a1;
  v2 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v3 = *(_DWORD *)(a1 + 32);
  if ( v3 < 0 )
    return 3221225485LL;
  if ( v3 > 1 )
  {
    if ( v3 == 2 )
      return 2147483674LL;
    return 3221225485LL;
  }
  v4 = *(_OWORD **)(a1 + 40);
  v5 = -1;
  if ( v4 )
  {
    memset(&Src[13], 0, 0x8CuLL);
    LODWORD(Src[13]) = *(_DWORD *)(v2 + 19776);
    v6 = *(_DWORD *)(v2 + 19796);
    if ( v6 == -1 )
      v7 = -1;
    else
      v7 = v6 >> 1;
    DWORD1(Src[13]) = v7;
    v8 = *(_DWORD *)(v2 + 19780);
    if ( v8 == -1 )
      v9 = -1;
    else
      v9 = v8 >> 1;
    DWORD2(Src[13]) = v9;
    v10 = *(_DWORD *)(v2 + 19784) + *(_DWORD *)(v2 + 19800);
    if ( v10 == -1 )
      v11 = -1;
    else
      v11 = v10 >> 1;
    HIDWORD(Src[13]) = v11;
    LODWORD(Src[14]) = *(_DWORD *)(v2 + 19788);
    v12 = *(_DWORD *)(v2 + 19792);
    if ( v12 == -1 )
      v13 = -1;
    else
      v13 = v12 >> 1;
    DWORD1(Src[14]) = v13;
    DWORD2(Src[14]) = *(unsigned __int8 *)(v2 + 19664);
    HIDWORD(Src[14]) = *(_DWORD *)(v2 + 19668);
    DWORD1(Src[15]) = *(_DWORD *)(v2 + 22516);
    WORD5(Src[21]) = *(_WORD *)(v2 + 22528);
    LODWORD(Src[15]) = *(_DWORD *)(v2 + 19672);
    WORD6(Src[20]) = *(_WORD *)(v2 + 19732);
    BYTE14(Src[20]) = *(_BYTE *)(v2 + 19734);
    HIDWORD(Src[16]) = *(unsigned __int8 *)(v2 + 19735);
    v14 = *(_DWORD *)(v2 + 19736);
    if ( v14 == -1 )
      v15 = -1;
    else
      v15 = v14 >> 1;
    LODWORD(Src[16]) = v15;
    v16 = *(_DWORD *)(v2 + 19740);
    if ( v16 == -1 )
      v17 = -1;
    else
      v17 = v16 >> 1;
    DWORD1(Src[16]) = v17;
    v18 = *(_DWORD *)(v2 + 19744);
    if ( v18 == -1 )
      v19 = -1;
    else
      v19 = v18 >> 1;
    v20 = *(_DWORD *)(v2 + 19692);
    DWORD2(Src[16]) = v19;
    LODWORD(Src[17]) = *(_DWORD *)(v2 + 19748);
    *((_QWORD *)&Src[18] + 1) = *(_QWORD *)(v2 + 19684);
    v21 = v20 - 1;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( v22 )
      {
        if ( v22 == 1 )
          LODWORD(Src[19]) = 4;
      }
      else
      {
        LODWORD(Src[19]) = 3;
      }
    }
    else
    {
      LODWORD(Src[19]) = 2;
    }
    v23 = *(_DWORD *)(v2 + 19700) == 0;
    DWORD1(Src[19]) = *(_DWORD *)(v2 + 19696);
    v24 = *(_BYTE *)(v2 + 19704);
    BYTE8(Src[19]) = v23;
    BYTE9(Src[19]) = v24;
    *(_DWORD *)((char *)&Src[19] + 10) = *(_DWORD *)(v2 + 19705);
    HIWORD(Src[19]) = *(_WORD *)(v2 + 19709);
    LOWORD(Src[20]) = *(_WORD *)(v2 + 19711);
    DWORD2(Src[20]) = *(unsigned __int16 *)(v2 + 19676);
    LOBYTE(Src[21]) = *(_BYTE *)(v2 + 19715);
    BYTE8(Src[21]) = *(_BYTE *)(v2 + 19717);
    *(_WORD *)((char *)&Src[21] + 1) = *(_WORD *)(v2 + 19719);
    DWORD1(Src[21]) = *(_DWORD *)(v2 + 19724);
    v25 = Src[14];
    *v4 = Src[13];
    v26 = Src[15];
    v4[1] = v25;
    v27 = Src[16];
    v4[2] = v26;
    v28 = Src[17];
    v4[3] = v27;
    v29 = Src[18];
    v4[4] = v28;
    v30 = Src[19];
    v4[5] = v29;
    v4[6] = v30;
    v31 = v4 + 8;
    *(v31 - 1) = Src[20];
    *(_QWORD *)v31 = *(_QWORD *)&Src[21];
    *((_DWORD *)v31 + 2) = DWORD2(Src[21]);
  }
  if ( *(_QWORD *)(v1 + 56) )
  {
    memset(Src, 0, 0xD0uLL);
    CurrentIrql = KeGetCurrentIrql();
    LODWORD(Src[0]) = *(_DWORD *)(v2 + 19824);
    DWORD1(Src[0]) = *(_DWORD *)(v2 + 488);
    DWORD2(Src[0]) = *(_DWORD *)(v2 + 19408);
    HIDWORD(Src[0]) = *(_DWORD *)(v2 + 19888);
    v33 = *(_DWORD *)(v2 + 19800);
    if ( v33 != -1 )
      v5 = v33 >> 1;
    LODWORD(Src[12]) = v5;
    if ( CurrentIrql == 2 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
LABEL_29:
      v35 = DWORD1(Src[11]);
      v36 = Src[11];
      v37 = DWORD2(Src[12]);
      v38 = DWORD2(Src[10]);
      v39 = Src[10];
      v40 = LockArray_high;
      while ( 1 )
      {
        v41 = *(_QWORD *)(v2 + 20320) + 192 * v40;
        *(_QWORD *)&Src[1] += *(_QWORD *)v41;
        *((_QWORD *)&Src[1] + 1) += *(_QWORD *)(v41 + 8);
        *(_QWORD *)&Src[2] += *(_QWORD *)(v41 + 16);
        *((_QWORD *)&Src[2] + 1) += *(_QWORD *)(v41 + 24);
        *(_QWORD *)&Src[3] += *(_QWORD *)(v41 + 32);
        *((_QWORD *)&Src[3] + 1) += *(_QWORD *)(v41 + 40);
        *(_QWORD *)&Src[4] += *(_QWORD *)(v41 + 48);
        *((_QWORD *)&Src[4] + 1) += *(_QWORD *)(v41 + 56);
        *(_QWORD *)&Src[5] += *(_QWORD *)(v41 + 64);
        v36 += *(_DWORD *)(v41 + 156);
        v35 += *(_DWORD *)(v41 + 160);
        *((_QWORD *)&Src[5] + 1) += *(_QWORD *)(v41 + 72);
        *(_QWORD *)&Src[6] += *(_QWORD *)(v41 + 80);
        *((_QWORD *)&Src[6] + 1) += *(_QWORD *)(v41 + 88);
        *(_QWORD *)&Src[7] += *(_QWORD *)(v41 + 96);
        *((_QWORD *)&Src[7] + 1) += *(_QWORD *)(v41 + 104);
        LODWORD(Src[8]) += *(_DWORD *)(v41 + 112);
        DWORD2(Src[8]) += *(_DWORD *)(v41 + 120);
        HIDWORD(Src[8]) += *(_DWORD *)(v41 + 124);
        LODWORD(Src[9]) += *(_DWORD *)(v41 + 128);
        DWORD1(Src[9]) += *(_DWORD *)(v41 + 132);
        DWORD2(Src[9]) += *(_DWORD *)(v41 + 136);
        HIDWORD(Src[9]) += *(_DWORD *)(v41 + 140);
        v39 += *(_DWORD *)(v41 + 144) + *(_DWORD *)(v41 + 176);
        DWORD1(Src[10]) += *(_DWORD *)(v41 + 148);
        v38 += *(_DWORD *)(v41 + 152) + *(_DWORD *)(v41 + 172);
        LODWORD(Src[10]) = v39;
        v42 = *(_DWORD *)(v41 + 164) + DWORD2(Src[11]);
        DWORD2(Src[10]) = v38;
        v37 += *(_DWORD *)(v41 + 188);
        DWORD2(Src[11]) = v42;
        HIDWORD(Src[11]) += *(_DWORD *)(v41 + 168);
        DWORD1(Src[12]) += *(_DWORD *)(v41 + 184);
        if ( CurrentIrql )
          break;
        if ( v40 == -1 )
        {
          LockArray_high = 0;
          v40 = 0LL;
        }
        else
        {
          ++LockArray_high;
          ++v40;
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          v38 = DWORD2(Src[10]);
          v39 = Src[10];
          if ( LockArray_high == ActiveProcessorCount )
            break;
        }
      }
      DWORD2(Src[12]) = v37;
      v1 = a1;
      *(_QWORD *)&Src[11] = __PAIR64__(v35, v36);
      HIDWORD(Src[10]) = v35 + v36;
      memmove(*(void **)(a1 + 56), Src, *(unsigned int *)(a1 + 64));
      goto LABEL_34;
    }
    if ( !CurrentIrql )
    {
      LockArray_high = 0;
      goto LABEL_29;
    }
    return 3221225485LL;
  }
LABEL_34:
  v44 = *(void **)(v1 + 72);
  if ( v44 )
  {
    v45 = *(unsigned int *)(v1 + 80);
    v49 = 60;
    memmove(v44, &v49, v45);
  }
  return 0LL;
}
