/*
 * XREFs of TcpGetTcbConnectionObject @ 0x1C0035CB8
 * Callers:
 *     TcpGetConnectionObject @ 0x1C0035F28 (TcpGetConnectionObject.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C0003138 (TcpTotalAvailableTcbInput.c)
 *     TcpComputeRtoTcb @ 0x1C00033C0 (TcpComputeRtoTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C0057AC8 (TcpQueryMicrosecondCount.c)
 *     InetQueryPathInfoAf @ 0x1C007B740 (InetQueryPathInfoAf.c)
 *     TcpBwIsBandwidthEstimatePeaked @ 0x1C0088B3C (TcpBwIsBandwidthEstimatePeaked.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     TcpComputeMssOption @ 0x1C00F67B4 (TcpComputeMssOption.c)
 *     TcpTcbTotalReassembly @ 0x1C00FA784 (TcpTcbTotalReassembly.c)
 */

__int64 __fastcall TcpGetTcbConnectionObject(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rdi
  int v5; // edx
  int v6; // edx
  int v7; // edx
  __int64 v8; // rcx
  int v9; // eax
  __int64 result; // rax
  char IsBandwidthEstimatePeaked; // bp
  __int64 v12; // rbx
  int v13; // r11d
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  char v16; // al
  unsigned __int64 v17; // rdx
  __int64 v18; // rcx
  bool *v19; // rax
  _DWORD *v20; // rbx
  _DWORD *v21; // r11
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  _DWORD *v27; // r11
  bool *v28; // rax
  _DWORD *v29; // rax
  __int64 v30; // rbx
  _DWORD *v31; // r14
  unsigned __int64 MicrosecondCount; // rcx
  int v33; // eax
  unsigned __int64 v34; // rcx
  bool *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rbx
  __int64 v39; // rbx
  int v40; // eax
  bool *v41; // rax
  int v42; // edx
  int *v43; // r8
  bool *v44; // rax
  bool *v45; // rcx
  bool *v46; // rax
  __int64 v47; // rdx
  bool *v48; // rax
  unsigned int *v49; // r9
  unsigned int v50; // edx
  int v51; // eax
  __int64 v52; // r9
  int v53; // eax
  __int64 v54; // r9
  _QWORD v55[17]; // [rsp+30h] [rbp-B8h] BYREF

  v4 = a1;
  if ( a2 <= 10 )
  {
    if ( a2 != 10 )
    {
      if ( a2 >= 3 )
      {
        if ( a2 <= 4 )
        {
          if ( *(_DWORD *)(a3 + 40) >= 0x20u )
          {
            v39 = *(_QWORD *)(a3 + 32);
            *(_DWORD *)(a3 + 40) = 32;
            *(_BYTE *)v39 = *(_BYTE *)(a1 + 681) & 1;
            *(_BYTE *)(v39 + 1) = (*(_BYTE *)(a1 + 681) & 4) != 0;
            *(_BYTE *)(v39 + 2) = (*(_DWORD *)(a1 + 692) & 0x2000) != 0;
            *(_DWORD *)(v39 + 4) = *(unsigned __int8 *)(a1 + 688);
            *(_DWORD *)(v39 + 8) = *(unsigned __int8 *)(a1 + 689);
            *(_DWORD *)(v39 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 728));
            *(_QWORD *)(v39 + 16) = *(_QWORD *)(v4 + 744);
            *(_QWORD *)(v39 + 24) = *(_QWORD *)(v4 + 752);
            *(_BYTE *)(v39 + 3) = 0;
          }
          if ( *(_DWORD *)(a3 + 24) < 0x10u )
            return 0LL;
          v8 = *(_QWORD *)(a3 + 16);
          *(_DWORD *)(a3 + 24) = 16;
          *(_BYTE *)(v8 + 4) = (*(_BYTE *)(v4 + 681) & 0x10) == 0;
          v40 = *(_DWORD *)(v4 + 108);
          *(_DWORD *)(v8 + 8) = 0;
          *(_DWORD *)v8 = v40 + 1;
          v9 = (int)(*(_DWORD *)(v4 + 644) << 8) >> 8;
LABEL_10:
          *(_DWORD *)(v8 + 12) = v9;
          return 0LL;
        }
        switch ( a2 )
        {
          case 6:
            if ( *(_DWORD *)(a3 + 40) >= 0xCu )
            {
              v38 = *(_QWORD *)(a3 + 32);
              *(_DWORD *)(a3 + 40) = 12;
              *(_BYTE *)v38 = *(_BYTE *)(a1 + 116) & 1;
              *(_DWORD *)(v38 + 4) = *(unsigned __int16 *)(a1 + 162);
              *(_DWORD *)(v38 + 8) = TcpComputeMssOption(
                                       *(_QWORD *)(a1 + 16),
                                       *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL),
                                       *(_QWORD *)(a1 + 24),
                                       *(_BYTE *)(a1 + 683) & 1,
                                       (*(_DWORD *)(a1 + 692) & 0x40) != 0);
            }
            return 0LL;
          case 7:
            if ( *(_DWORD *)(a3 + 8) )
            {
              v35 = *(bool **)a3;
              *(_DWORD *)(a3 + 8) = 1;
              *v35 = *(_BYTE *)(a1 + 664) & 1;
            }
            if ( (*(_BYTE *)(a1 + 664) & 1) != 0 )
            {
              if ( *(_DWORD *)(a3 + 24) >= 0x60u )
              {
                v36 = *(_QWORD *)(a3 + 16);
                *(_DWORD *)(a3 + 24) = 96;
                v37 = **(_QWORD **)(a1 + 784);
                *(_QWORD *)v36 = *(_QWORD *)(v4 + 272);
                *(_QWORD *)(v36 + 8) = *(_QWORD *)v37;
                *(_QWORD *)(v36 + 16) = *(_QWORD *)(v4 + 392);
                *(_QWORD *)(v36 + 24) = *(_QWORD *)(v37 + 8);
                *(_QWORD *)(v36 + 32) = *(_QWORD *)(v37 + 16);
                *(_QWORD *)(v36 + 40) = *(_QWORD *)(v37 + 24);
                *(_DWORD *)(v36 + 48) = *(_DWORD *)(v37 + 32);
                *(_DWORD *)(v36 + 52) = *(_DWORD *)(v37 + 36);
                *(_DWORD *)(v36 + 56) = *(_DWORD *)(v4 + 124);
                *(_DWORD *)(v36 + 60) = *(_DWORD *)(v4 + 128);
                *(_DWORD *)(v36 + 64) = *(_DWORD *)(v4 + 132);
                *(_QWORD *)(v36 + 72) = *(_QWORD *)(v37 + 40);
                *(_DWORD *)(v36 + 80) = *(_DWORD *)(v4 + 408);
                *(_QWORD *)(v36 + 88) = *(_QWORD *)(v37 + 48);
              }
              return 0LL;
            }
            break;
          case 8:
            if ( *(_DWORD *)(a3 + 8) )
            {
              v28 = *(bool **)a3;
              *(_DWORD *)(a3 + 8) = 1;
              *v28 = (*(_BYTE *)(a1 + 664) & 4) != 0;
            }
            if ( *(_DWORD *)(a3 + 40) >= 4u )
            {
              v29 = *(_DWORD **)(a3 + 32);
              *(_DWORD *)(a3 + 40) = 4;
              *v29 = -1;
            }
            if ( (*(_BYTE *)(a1 + 664) & 4) != 0 )
            {
              if ( *(_DWORD *)(a3 + 24) >= 0x58u )
              {
                v30 = *(_QWORD *)(a3 + 16);
                *(_DWORD *)(a3 + 24) = 88;
                v31 = *(_DWORD **)(*(_QWORD *)(a1 + 784) + 8LL);
                *(_DWORD *)v30 = *(_DWORD *)(a1 + 296);
                *(_DWORD *)(v30 + 4) = *(_DWORD *)(a1 + 300);
                *(_QWORD *)(v30 + 8) = *(_QWORD *)(a1 + 304);
                *(_DWORD *)(v30 + 16) = *(_DWORD *)(a1 + 312);
                *(_DWORD *)(v30 + 20) = *(_DWORD *)(a1 + 316);
                *(_QWORD *)(v30 + 24) = *(_QWORD *)(a1 + 320);
                *(_DWORD *)(v30 + 32) = *(_DWORD *)(a1 + 280);
                *(_DWORD *)(v30 + 36) = *(_DWORD *)(a1 + 284);
                *(_QWORD *)(v30 + 40) = *(_QWORD *)(a1 + 288);
                LODWORD(a1) = HIDWORD(KeGetPcr()[1].LockArray);
                MicrosecondCount = TcpQueryMicrosecondCount(a1, 0LL);
                v33 = *(_DWORD *)(v4 + 388);
                v34 = MicrosecondCount / 0x3E8;
                if ( v33 )
                {
                  if ( v33 == 1 )
                  {
                    *(_DWORD *)(v30 + 4) += v34 - *(_DWORD *)(v4 + 328);
                  }
                  else if ( v33 == 2 )
                  {
                    *(_DWORD *)(v30 + 20) += v34 - *(_DWORD *)(v4 + 328);
                  }
                }
                else
                {
                  *(_DWORD *)(v30 + 36) += v34 - *(_DWORD *)(v4 + 328);
                }
                *(_DWORD *)(v30 + 48) = v31[1];
                *(_DWORD *)(v30 + 52) = *v31;
                *(_DWORD *)(v30 + 56) = v31[2];
                *(_DWORD *)(v30 + 60) = *(_DWORD *)(v4 + 192);
                *(_DWORD *)(v30 + 64) = v31[3];
                *(_DWORD *)(v30 + 68) = v31[4];
                *(_DWORD *)(v30 + 72) = *(_DWORD *)(v4 + 196);
                *(_DWORD *)(v30 + 76) = v31[5];
                *(_DWORD *)(v30 + 80) = v31[6];
              }
              return 0LL;
            }
            break;
          case 9:
            if ( *(_DWORD *)(a3 + 8) )
            {
              v19 = *(bool **)a3;
              *(_DWORD *)(a3 + 8) = 1;
              *v19 = (*(_BYTE *)(a1 + 664) & 2) != 0;
            }
            if ( (*(_BYTE *)(a1 + 664) & 2) != 0 )
            {
              if ( *(_DWORD *)(a3 + 24) >= 0xA0u )
              {
                v20 = *(_DWORD **)(a3 + 16);
                *(_DWORD *)(a3 + 24) = 160;
                v21 = *(_DWORD **)(*(_QWORD *)(a1 + 784) + 16LL);
                *v20 = *(_DWORD *)(a1 + 1004);
                v20[1] = *(_DWORD *)(a1 + 1012);
                v20[2] = v21[1];
                v20[3] = *(unsigned __int8 *)(a1 + 640);
                v22 = v21[2];
                v20[5] = 0;
                v20[4] = v22;
                v20[6] = *(_DWORD *)(a1 + 1000);
                v23 = *(_DWORD *)(a1 + 1008);
                v20[8] = 0;
                v20[9] = 0;
                v20[7] = v23;
                v20[10] = v21[6];
                v20[11] = v21[7];
                v20[12] = v21[8];
                v20[13] = v21[9];
                v24 = v21[10];
                v20[15] = 0;
                v20[16] = 0;
                v20[17] = 0;
                v20[18] = 0;
                v20[14] = v24;
                v20[19] = 3;
                v25 = v21[16];
                v20[21] = 0;
                v20[20] = v25;
                v20[22] = v21[18];
                v26 = v21[19];
                v20[24] = 0;
                v20[23] = v26;
                v20[25] = *(unsigned __int8 *)(a1 + 643);
                v20[26] = v21[22];
                v20[27] = *(_DWORD *)(a1 + 600) >> 13;
                v20[28] = *(_DWORD *)(a1 + 604) >> 12;
                v20[29] = *(_DWORD *)(a1 + 612) >> 10;
                v20[30] = *(_DWORD *)(a1 + 608) >> 10;
                v20[31] = v21[24];
                v20[32] = v21[25];
                v20[33] = TcpComputeRtoTcb(a1);
                v20[34] = v27[27];
                v20[35] = v27[28];
                v20[36] = *(_DWORD *)(v4 + 164);
                v20[37] = v27[29];
                v20[38] = v27[30];
                v20[39] = v27[32];
              }
              return 0LL;
            }
            break;
          default:
            goto LABEL_74;
        }
        *(_DWORD *)(a3 + 24) = 0;
        return 0LL;
      }
LABEL_74:
      *(_DWORD *)(a3 + 24) = 0;
      result = 3221225659LL;
      *(_DWORD *)(a3 + 40) = 0;
      *(_DWORD *)(a3 + 8) = 0;
      return result;
    }
    if ( *(_DWORD *)(a3 + 8) )
    {
      v41 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v41 = (*(_BYTE *)(a1 + 664) & 8) != 0;
    }
    if ( (*(_BYTE *)(a1 + 664) & 8) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x10u )
      {
        *(_DWORD *)(a3 + 24) = 16;
        v42 = *(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124);
        v43 = *(int **)(a3 + 16);
        *v43 = v42;
        v43[1] = **(_DWORD **)(*(_QWORD *)(a1 + 784) + 24LL);
        v43[2] = *(_DWORD *)(a1 + 336) - v42;
        v43[3] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 24LL) + 4LL);
      }
      return 0LL;
    }
    goto LABEL_92;
  }
  v5 = a2 - 11;
  if ( !v5 )
  {
    if ( *(_DWORD *)(a3 + 8) )
    {
      v48 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v48 = (*(_BYTE *)(a1 + 664) & 0x20) != 0;
    }
    if ( (*(_BYTE *)(a1 + 664) & 0x20) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x38u )
      {
        v49 = *(unsigned int **)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 56;
        v50 = 0xFFFF << *(_BYTE *)(a1 + 689);
        *v49 = v50;
        if ( *(_DWORD *)(a1 + 424) < v50 )
          v50 = *(_DWORD *)(a1 + 424);
        *v49 = v50;
        v49[1] = **(_DWORD **)(*(_QWORD *)(a1 + 784) + 40LL);
        v49[2] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 40LL) + 4LL);
        v49[3] = 0xFFFF << *(_BYTE *)(a1 + 689);
        v49[4] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 40LL) + 8LL);
        v49[5] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 40LL) + 12LL);
        v49[6] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 40LL) + 20LL);
        v49[7] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 40LL) + 24LL);
        v49[8] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 40LL) + 28LL);
        v51 = TcpTcbTotalReassembly(a1);
        *(_DWORD *)(v52 + 36) = v51;
        *(_DWORD *)(v52 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 784) + 40LL) + 32LL);
        v53 = TcpTotalAvailableTcbInput(v4);
        *(_DWORD *)(v54 + 44) = v53;
        *(_DWORD *)(v54 + 48) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 784) + 40LL) + 36LL);
        *(_BYTE *)(v54 + 52) = *(_BYTE *)(v4 + 689);
      }
      return 0LL;
    }
    goto LABEL_92;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( *(_DWORD *)(a3 + 8) )
    {
      v46 = *(bool **)a3;
      *(_DWORD *)(a3 + 8) = 1;
      *v46 = (*(_BYTE *)(a1 + 664) & 0x10) != 0;
    }
    if ( (*(_BYTE *)(a1 + 664) & 0x10) != 0 )
    {
      if ( *(_DWORD *)(a3 + 24) >= 0x10u )
      {
        v47 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 16;
        *(_DWORD *)v47 = *(_DWORD *)(a1 + 148);
        *(_DWORD *)(v47 + 4) = *(_DWORD *)(a1 + 152);
        *(_DWORD *)(v47 + 8) = **(_DWORD **)(*(_QWORD *)(a1 + 784) + 32LL);
        *(_BYTE *)(v47 + 12) = *(_BYTE *)(a1 + 688);
      }
      return 0LL;
    }
    goto LABEL_92;
  }
  v7 = v6 - 2;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      if ( *(_DWORD *)(a3 + 8) )
      {
        v44 = *(bool **)a3;
        *(_DWORD *)(a3 + 8) = 1;
        *v44 = 1;
      }
      if ( *(_DWORD *)(a3 + 24) < 0x10u )
        return 0LL;
      v8 = *(_QWORD *)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 16;
      *(_DWORD *)(v8 + 4) = *(_DWORD *)(v4 + 612);
      *(_DWORD *)(v8 + 8) = *(_DWORD *)(v4 + 608);
      *(_DWORD *)v8 = *(_DWORD *)(v4 + 604) >> 2;
      v9 = *(_DWORD *)(v4 + 600) >> 3;
      goto LABEL_10;
    }
    goto LABEL_74;
  }
  IsBandwidthEstimatePeaked = 1;
  if ( *(_DWORD *)(a3 + 8) >= 8u )
  {
    v45 = *(bool **)a3;
    *(_DWORD *)(a3 + 8) = 8;
    *(_DWORD *)v45 = (*(unsigned __int16 *)(v4 + 664) >> 6) & 1;
    *((_DWORD *)v45 + 1) = (*(unsigned __int16 *)(v4 + 664) >> 7) & 1;
  }
  if ( (*(_BYTE *)(v4 + 664) & 0xC0) == 0 )
  {
LABEL_92:
    *(_DWORD *)(a3 + 24) = 0;
    return 0LL;
  }
  if ( *(_DWORD *)(a3 + 24) < 0x28u )
    return 0LL;
  memset(v55, 0, sizeof(v55));
  v12 = *(_QWORD *)(a3 + 16);
  *(_DWORD *)(a3 + 24) = 40;
  *(_OWORD *)v12 = 0LL;
  *(_OWORD *)(v12 + 16) = 0LL;
  *(_QWORD *)(v12 + 32) = 0LL;
  result = InetQueryPathInfoAf(
             *(_QWORD *)(v4 + 16),
             *(_QWORD *)(v4 + 24),
             *(_QWORD *)(v4 + 768),
             (unsigned int)v55,
             0LL);
  if ( (int)result >= 0 )
  {
    v13 = -8;
    if ( (*(_BYTE *)(v4 + 664) & 0x40) == 0 )
    {
LABEL_24:
      if ( *(char *)(v4 + 664) < 0 )
      {
        v17 = **(unsigned int **)(*(_QWORD *)(v4 + 784) + 56LL);
        v18 = v55[12];
        if ( v17 >= v55[12] >> 3 )
        {
          *(_QWORD *)(v12 + 8) = v55[12];
          *(_QWORD *)(v12 + 24) = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v4 + 784) + 56LL) + 4LL);
          *(_BYTE *)(v12 + 33) = TcpBwIsBandwidthEstimatePeaked(
                                   v4,
                                   *(_QWORD *)(*(_QWORD *)(v4 + 784) + 56LL),
                                   *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v4 + 784) + 56LL) + 52LL));
        }
        else
        {
          if ( (_DWORD)v17 || ((unsigned int)v13 & *(_DWORD *)(v4 + 600)) > 0x1F40 )
          {
            *(_QWORD *)(v12 + 8) = 8 * v17;
            *(_QWORD *)(v12 + 24) = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v4 + 784) + 56LL) + 4LL);
            IsBandwidthEstimatePeaked = TcpBwIsBandwidthEstimatePeaked(
                                          v4,
                                          *(_QWORD *)(*(_QWORD *)(v4 + 784) + 56LL),
                                          *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v4 + 784) + 56LL) + 52LL));
          }
          else
          {
            *(_QWORD *)(v12 + 24) = 0LL;
            *(_QWORD *)(v12 + 8) = v18;
          }
          *(_BYTE *)(v12 + 33) = IsBandwidthEstimatePeaked;
        }
      }
      if ( v55[14] )
        (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(v4 + 16) + 48LL) + 128LL))();
      return 0LL;
    }
    v14 = **(unsigned int **)(*(_QWORD *)(v4 + 784) + 48LL);
    v15 = v55[11];
    if ( v14 >= v55[11] >> 3 )
    {
      *(_QWORD *)v12 = v55[11];
    }
    else
    {
      if ( !(_DWORD)v14 && (*(_DWORD *)(v4 + 600) & 0xFFFFFFF8) <= 0x1F40 )
      {
        *(_QWORD *)(v12 + 16) = 0LL;
        v16 = 1;
        *(_QWORD *)v12 = v15;
        goto LABEL_23;
      }
      *(_QWORD *)v12 = 8 * v14;
    }
    *(_QWORD *)(v12 + 16) = 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v4 + 784) + 48LL) + 4LL);
    v16 = TcpBwIsBandwidthEstimatePeaked(v4, *(_QWORD *)(*(_QWORD *)(v4 + 784) + 48LL), *(unsigned int *)(v4 + 192));
LABEL_23:
    *(_BYTE *)(v12 + 32) = v16;
    goto LABEL_24;
  }
  return result;
}
