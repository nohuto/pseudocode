/*
 * XREFs of FlReceiveNetBufferListChain @ 0x1C0071950
 * Callers:
 *     <none>
 * Callees:
 *     RscLibExIsNBLFitForCoalescing @ 0x1C0072010 (RscLibExIsNBLFitForCoalescing.c)
 *     RscLibExFlushScu @ 0x1C0072370 (RscLibExFlushScu.c)
 *     RscLibExStartNewScu @ 0x1C00725B0 (RscLibExStartNewScu.c)
 *     NetioExpandKernelStackAndCallout @ 0x1C0072650 (NetioExpandKernelStackAndCallout.c)
 *     RscLibExCoalesceSegmentWithScu @ 0x1C0072730 (RscLibExCoalesceSegmentWithScu.c)
 *     RSCLIBFlushContext @ 0x1C00727D4 (RSCLIBFlushContext.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memcmp @ 0x1C009C2F0 (memcmp.c)
 *     memset @ 0x1C009C840 (memset.c)
 */

__int64 __fastcall FlReceiveNetBufferListChain(__int64 a1, __int64 *a2, unsigned int a3, unsigned int a4, int a5)
{
  unsigned int v6; // r14d
  __int64 v8; // rsi
  int v9; // edx
  bool v10; // r11
  __int64 v11; // rax
  int v12; // r9d
  __int16 v13; // cx
  __int16 v14; // r10
  _QWORD *v15; // r12
  unsigned int v16; // r8d
  __int64 *v17; // r14
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // ecx
  __int16 v22; // ax
  int v23; // edx
  char *v24; // rdi
  int v25; // r12d
  __int64 v26; // r8
  __int64 v27; // r13
  int v28; // eax
  __int64 v29; // r10
  char *v30; // r15
  unsigned __int8 v31; // r9
  __int64 v32; // rsi
  unsigned __int64 v33; // rcx
  char v34; // dl
  int v35; // esi
  _DWORD *v36; // rdi
  int v37; // edi
  _DWORD *v38; // rbx
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  unsigned __int8 v43; // [rsp+40h] [rbp-C0h]
  _BYTE v44[3]; // [rsp+41h] [rbp-BFh] BYREF
  __int16 v45; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v46; // [rsp+48h] [rbp-B8h] BYREF
  int v47; // [rsp+4Ch] [rbp-B4h] BYREF
  int v48; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v49; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD *v50; // [rsp+58h] [rbp-A8h] BYREF
  int v51; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v52; // [rsp+64h] [rbp-9Ch]
  __int64 **v53; // [rsp+68h] [rbp-98h] BYREF
  __int64 v54; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v55; // [rsp+78h] [rbp-88h]
  int v56; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 *v57; // [rsp+80h] [rbp-80h] BYREF
  __int64 v58; // [rsp+88h] [rbp-78h]
  __int64 v59; // [rsp+90h] [rbp-70h]
  __int128 Parameter; // [rsp+98h] [rbp-68h] BYREF
  __int128 v61; // [rsp+A8h] [rbp-58h]
  __int128 v62; // [rsp+B8h] [rbp-48h]
  __int128 v63; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v64; // [rsp+D8h] [rbp-28h]
  __int128 v65; // [rsp+E8h] [rbp-18h]
  _QWORD v66[42]; // [rsp+100h] [rbp+0h] BYREF

  v55 = a3;
  v59 = a1;
  v6 = a3;
  v8 = a1;
  Parameter = 0LL;
  v56 = 0;
  v61 = 0LL;
  v62 = 0LL;
  if ( *(_BYTE *)(a1 + 92) && !*(_BYTE *)(a1 + 93) && (a5 & 2) == 0 && !TcpipGlobalRscDisabledMask )
  {
    v53 = &v57;
    v57 = 0LL;
    v47 = 0;
    memset(v66, 0, 0x148uLL);
    v10 = UroDisabledMask == 0;
    v11 = *(_QWORD *)(v8 + 32);
    v12 = (unsigned __int16)Fl6tTeredoPortReadWrite;
    LOWORD(v12) = __ROR2__(Fl6tTeredoPortReadWrite, 8);
    LOBYTE(v45) = UroDisabledMask == 0;
    v13 = *(_WORD *)(v11 + 92);
    v52 = v12;
    v14 = *((_WORD *)&AddressFamilyInformation + 8 * (v13 & 1));
    LOWORD(v51) = v14;
    if ( *(_DWORD *)(v8 + 216) )
      LOBYTE(v9) = 0;
    else
      LOBYTE(v9) = 14;
    a4 = v47;
    v15 = v53;
    v66[0] = &TcpipGlobalTriageBlock;
    v43 = v9;
    memset(&v66[1], 0, 32);
    v66[7] = 0LL;
    v66[13] = 0LL;
    v66[19] = 0LL;
    v66[25] = 0LL;
    v66[31] = 0LL;
    v66[37] = 0LL;
    if ( a2 )
    {
      v16 = (unsigned __int8)v9;
      v50 = v53;
      v46 = v47;
      while ( 1 )
      {
        v17 = (__int64 *)*a2;
        if ( (_BYTE)v9 )
        {
          v18 = a2[1];
          v19 = *(_QWORD *)(v18 + 8);
          if ( v19 == *(_QWORD *)(v18 + 32) && !*(_QWORD *)v19 && (*(_BYTE *)(v19 + 10) & 4) != 0 )
          {
            v20 = *(_QWORD *)(v19 + 24) + *(unsigned int *)(v18 + 40);
            v21 = *(_DWORD *)(v18 + 24);
          }
          else
          {
            v20 = 0LL;
            v21 = 0;
          }
          v9 = v43;
          if ( v21 < v16 )
            v22 = 0;
          else
            v22 = *(_WORD *)(v20 + 12);
        }
        else
        {
          v22 = *((_WORD *)a2 + 100);
          v21 = 0;
        }
        if ( v22 != v14 || v21 < v16 || (a2[22] & 0xFFF0) != 0 || (a2[38] & 0xFFFFFF) != 0 )
        {
          RSCLIBFlushContext(v66, &v53, &v47);
          a4 = v47;
          *v53 = a2;
          *a2 = 0LL;
LABEL_43:
          ++a4;
          v53 = (__int64 **)a2;
          v47 = a4;
          v15 = a2;
          v46 = a4;
          v50 = a2;
          goto LABEL_44;
        }
        v44[0] = 0;
        v48 = 0;
        *a2 = 0LL;
        v63 = 0LL;
        v64 = 0LL;
        v65 = 0LL;
        if ( !(unsigned __int8)RscLibExIsNBLFitForCoalescing(
                                 (_DWORD)a2,
                                 v9,
                                 v10,
                                 v12,
                                 (__int64)&v63,
                                 (__int64)v44,
                                 (__int64)&v48) )
        {
          if ( !v44[0] )
          {
            v35 = 0;
            v36 = &v66[2];
            do
            {
              if ( !*v36 )
                break;
              *v36 = 0;
              LOWORD(v46) = 0;
              LODWORD(v50) = 0;
              v42 = RscLibExFlushScu(&v66[6 * v35 + 5], v66[0], &v46, &v50);
              ++a4;
              LOWORD(v66[1]) += v46;
              ++v35;
              ++v36;
              HIDWORD(v66[1]) += (_DWORD)v50;
              ++WORD1(v66[1]);
              *v15 = v42;
              v15 = (_QWORD *)v42;
            }
            while ( v35 < 6 );
          }
          *v15 = a2;
          goto LABEL_43;
        }
        v23 = v48;
        v24 = (char *)&v66[5] + 5;
        v25 = 0;
        v54 = 0LL;
        v26 = 0LL;
        v27 = v64;
        while ( 1 )
        {
          v28 = *((_DWORD *)&v66[2] + v26);
          if ( v28 != v23 )
          {
            if ( !v28 )
              goto LABEL_51;
            goto LABEL_60;
          }
          v29 = *(_QWORD *)(v24 + 11);
          v30 = v24 - 5;
          v31 = *(v24 - 4);
          v58 = v29;
          v44[0] = v31;
          v32 = (unsigned __int8)*(v24 - 5)
              + *(unsigned int *)(*(_QWORD *)(v29 + 8) + 40LL)
              + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 8) + 8LL) + 24LL);
          if ( v31 == 20 )
          {
            v33 = *(_QWORD *)(v32 + 12) - *(_QWORD *)(v27 + 12);
            if ( !v33 )
              v33 = *(unsigned int *)(v32 + 20) - (unsigned __int64)*(unsigned int *)(v27 + 20);
            if ( !v33 )
            {
              v34 = BYTE5(v63);
              if ( BYTE5(v63) == *v24 )
              {
                if ( WORD4(v64) + (unsigned int)*(unsigned __int16 *)(v24 + 27) > 0xFFEB
                  || *(_BYTE *)(v32 + 1) != *(_BYTE *)(v27 + 1)
                  || *(_WORD *)(v32 + 6) != *(_WORD *)(v27 + 6) )
                {
                  goto LABEL_54;
                }
                goto LABEL_32;
              }
            }
            goto LABEL_59;
          }
          if ( !memcmp((const void *)(v32 + 8), (const void *)(v27 + 8), 0x24uLL) )
          {
            v34 = BYTE5(v63);
            if ( BYTE5(v63) == *v24 )
              break;
          }
          v26 = v54;
LABEL_59:
          v23 = v48;
LABEL_60:
          ++v26;
          ++v25;
          v24 += 48;
          v54 = v26;
          if ( v25 >= 6 )
          {
LABEL_51:
            if ( v25 == 6 )
            {
              v25 = 5;
              --v26;
            }
            *((_DWORD *)&v66[2] + v26) = v23;
            v30 = (char *)&v66[6 * v25 + 5];
            goto LABEL_54;
          }
        }
        if ( WORD4(v64) + (unsigned int)*(unsigned __int16 *)(v24 + 27) > 0xFFFF || *(_DWORD *)v32 != *(_DWORD *)v27 )
          goto LABEL_54;
        v31 = v44[0];
        v29 = v58;
LABEL_32:
        if ( v24[29] != -1
          && v63 == __PAIR128__(*(_QWORD *)(v24 + 3), *(_QWORD *)v30)
          && (v34 != 6
           || ((*(_BYTE *)(v65 + 13) ^ *(_BYTE *)(v31 + v32 + 13)) & 0xC0) == 0
           && _byteswap_ulong(*(_DWORD *)(v65 + 4)) == *(_DWORD *)(v24 + 35)
           && (!*((_QWORD *)&v65 + 1)
            || (int)(_byteswap_ulong(*(_DWORD *)(*((_QWORD *)&v65 + 1) + 2LL)) - *(_DWORD *)(v29 + 68)) >= 0)) )
        {
          RscLibExCoalesceSegmentWithScu(v24 - 5, &v63, a2);
          a4 = v46;
          v15 = v50;
          goto LABEL_44;
        }
LABEL_54:
        v49 = 0;
        LODWORD(v54) = 0;
        v40 = RscLibExFlushScu(v30, v66[0], &v49, &v54);
        v15 = v50;
        if ( v40 )
        {
          LOWORD(v66[1]) += v49;
          HIDWORD(v66[1]) += v54;
          ++WORD1(v66[1]);
          *v50 = v40;
          v15 = (_QWORD *)v40;
          v50 = (_QWORD *)v40;
          v53 = (__int64 **)v40;
          v47 = ++v46;
        }
        RscLibExStartNewScu(v30, &v63, a2);
        a4 = v46;
LABEL_44:
        v9 = v43;
        a2 = v17;
        v12 = v52;
        v16 = v43;
        v14 = v51;
        v10 = v45;
        if ( !v17 )
        {
          v8 = v59;
          v6 = v55;
          break;
        }
        v15 = v50;
      }
    }
    v37 = 0;
    v38 = &v66[2];
    do
    {
      if ( !*v38 )
        break;
      *v38 = 0;
      v45 = 0;
      v51 = 0;
      v41 = RscLibExFlushScu(&v66[6 * v37 + 5], v66[0], &v45, &v51);
      ++a4;
      LOWORD(v66[1]) += v45;
      ++v37;
      ++v38;
      HIDWORD(v66[1]) += v51;
      ++WORD1(v66[1]);
      *v15 = v41;
      v15 = (_QWORD *)v41;
    }
    while ( v37 < 6 );
    a2 = v57;
  }
  *((_QWORD *)&Parameter + 1) = a2;
  *((_QWORD *)&v61 + 1) = &v56;
  *((_QWORD *)&v62 + 1) = FlpReturnNetBufferListChain;
  *(_QWORD *)&Parameter = v8;
  *(_QWORD *)&v61 = __PAIR64__(a4, v6);
  LODWORD(v62) = a5;
  return NetioExpandKernelStackAndCallout(
           *(PRKMUTEX *)(*(_QWORD *)(v8 + 32) + 664LL),
           FlReceiveNetBufferListChainCalloutRoutine,
           &Parameter,
           HIDWORD(KeGetPcr()[1].LockArray),
           KeGetCurrentIrql());
}
