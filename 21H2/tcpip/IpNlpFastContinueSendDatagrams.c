/*
 * XREFs of IpNlpFastContinueSendDatagrams @ 0x1C0046A30
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C0046630 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C00479D0 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppFillIpHeaderForFastSend @ 0x1C00470F0 (IppFillIpHeaderForFastSend.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     IppSlowSendDatagrams @ 0x1C015E448 (IppSlowSendDatagrams.c)
 */

__int64 __fastcall IpNlpFastContinueSendDatagrams(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        char a8,
        unsigned __int8 a9)
{
  __int64 v9; // r11
  char *v10; // r15
  _QWORD *v11; // rdx
  int v12; // ebp
  ULONG v13; // r10d
  __int64 v14; // rbx
  __int64 v16; // rdi
  __int64 v17; // r12
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r13
  __int64 v21; // rax
  __int64 result; // rax
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  struct _NET_BUFFER *Alignment; // rsi
  __int64 v26; // rcx
  int v27; // edx
  __int64 v28; // r9
  int v29; // eax
  int v30; // ecx
  int v31; // eax
  unsigned int v32; // r8d
  __int64 v33; // r15
  __int64 DataLength; // r9
  ULONG CurrentMdlOffset; // eax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v38; // r12
  unsigned __int32 v39; // ecx
  unsigned int v40; // edx
  __int16 v41; // dx
  __int64 v42; // r9
  _DWORD *v43; // rdx
  __int16 v44; // cx
  _QWORD *v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  int v48; // edx
  int v49; // eax
  __int64 v50; // rsi
  __int64 v51; // rax
  unsigned int v52; // r8d
  int v53; // eax
  unsigned int v54; // ecx
  int v55; // ecx
  __int64 *v56; // rax
  __int64 v57; // rcx
  unsigned int v58; // eax
  __int16 v59; // ax
  __int64 v60; // rax
  unsigned int v61; // edx
  int v62; // [rsp+80h] [rbp-C8h]
  ULONG v63; // [rsp+84h] [rbp-C4h]
  unsigned int v64; // [rsp+88h] [rbp-C0h]
  int v65; // [rsp+8Ch] [rbp-BCh]
  __int64 v66; // [rsp+98h] [rbp-B0h]
  unsigned int LockArray_high; // [rsp+A0h] [rbp-A8h]
  int v68; // [rsp+A4h] [rbp-A4h]
  int v69; // [rsp+A8h] [rbp-A0h]
  unsigned int v70; // [rsp+ACh] [rbp-9Ch]
  __int128 v71; // [rsp+B0h] [rbp-98h] BYREF
  unsigned __int8 *v72; // [rsp+C0h] [rbp-88h]
  __int64 v73; // [rsp+C8h] [rbp-80h]
  __int16 *v74; // [rsp+D0h] [rbp-78h]
  _DWORD *v75; // [rsp+D8h] [rbp-70h]
  __int64 v76; // [rsp+E0h] [rbp-68h]
  __int64 v77; // [rsp+E8h] [rbp-60h]
  __int64 v78; // [rsp+F0h] [rbp-58h]
  _QWORD *v82; // [rsp+168h] [rbp+20h]
  unsigned int v83; // [rsp+168h] [rbp+20h]
  _QWORD *v84; // [rsp+178h] [rbp+30h]
  unsigned int v85; // [rsp+178h] [rbp+30h]

  LODWORD(v9) = a2;
  v10 = (char *)a5;
  v11 = 0LL;
  v12 = 0;
  v82 = 0LL;
  v65 = 0;
  v71 = 0LL;
  v13 = v9 + 14;
  v14 = *(_QWORD *)(a4 + 32);
  v16 = *(_QWORD *)a4;
  v17 = a3;
  v18 = *(_QWORD *)(a4 + 24);
  v19 = *(_QWORD *)(a6 + 16);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v63 = v9 + 14;
  v20 = 16LL * (*(_WORD *)(a5 + 28) & 1);
  v72 = (unsigned __int8 *)&AddressFamilyInformation + v20 + 3;
  v73 = v18;
  v66 = v19;
  v21 = *v72 + 136LL;
  v78 = v20;
  result = a6 + v21;
  v23 = *(_DWORD *)(v14 + 92);
  v75 = (_DWORD *)result;
  if ( v18 )
  {
    result = *(unsigned int *)(v18 + 108);
    if ( (unsigned int)result < v23 )
      v23 = *(_DWORD *)(v18 + 108);
  }
  v24 = v23 - v9;
  v70 = v24;
  if ( v16 )
  {
    do
    {
      Alignment = *(struct _NET_BUFFER **)(v16 + 8);
      v84 = (_QWORD *)v16;
      if ( a1 && *(_WORD *)(a4 + 56) == 17 && !*(_QWORD *)(v16 + 320) && (v56 = *(__int64 **)(v16 + 8), Alignment) )
      {
        while ( *((_DWORD *)v56 + 6) <= v24 )
        {
          v56 = (__int64 *)*v56;
          if ( !v56 )
            goto LABEL_5;
        }
        v50 = v66;
        if ( v12 )
        {
          *(_QWORD *)&v71 = *(_QWORD *)a4;
          LOBYTE(v18) = 1;
          *v11 = 0LL;
          v60 = *(_QWORD *)(v17 + 120);
          DWORD2(v71) = v12;
          (*(void (__fastcall **)(_QWORD, _QWORD, __int128 *, __int64))(*(_QWORD *)(v60 + 24) + 64LL))(
            *(_QWORD *)(v66 + 32),
            a9,
            &v71,
            v18);
          v12 = 0;
          v65 = 0;
          v82 = 0LL;
        }
        *(_QWORD *)a4 = v16;
        v16 = *(_QWORD *)v16;
        *v84 = 0LL;
        result = IppSlowSendDatagrams(a1, a4, 4LL);
        v11 = v82;
        *(_QWORD *)a4 = v16;
      }
      else
      {
LABEL_5:
        v26 = *(_QWORD *)(v16 + 160);
        v27 = 0;
        v85 = 0;
        if ( v26 )
        {
          v52 = HIDWORD(Alignment->ProtocolReserved[0]) + (v26 & 0xFFFFF) - 1;
          if ( (v26 & 0xFFFFF) == 0x5B4 )
            v83 = v52 / 0x5B4;
          else
            v83 = v52 / ((unsigned int)v26 & 0xFFFFF);
          v53 = v26 ^ (v26 ^ (v13 << 20)) & 0x3FF00000;
          if ( (v26 & 0x40000000) != 0 )
          {
            v54 = 0;
            v27 = 2;
            if ( v10 != Ipv4Global )
              v54 = 0x80000000;
            v55 = v53 & 0x7FFFFFFF | v54;
          }
          else
          {
            v27 = 1;
            v55 = v26 ^ (v26 ^ (v13 << 20)) & 0x3FF00000;
          }
          v32 = v83;
          v85 = v27;
          *(_DWORD *)(v16 + 160) = v55;
        }
        else
        {
          v28 = *(_QWORD *)(v16 + 320);
          if ( v28 )
          {
            v85 = 3;
            v61 = 0;
            v32 = (((unsigned int)v28 & 0xFFFFF) + HIDWORD(Alignment->ProtocolReserved[0]) - 1)
                / ((unsigned int)v28 & 0xFFFFF);
            v83 = v32;
            if ( v10 != Ipv4Global )
              v61 = 0x80000000;
            *(_DWORD *)(v16 + 320) = v28 & 0x400FFFFF | ((v13 & 0x3FF) << 20) | v61;
            v27 = 3;
          }
          else
          {
            v29 = *(_DWORD *)(v16 + 144);
            if ( *(_WORD *)(a4 + 56) == 6 )
              v30 = v29 ^ (v29 ^ (v13 << 16)) & 0x3FF0000 | 4;
            else
              v30 = v29 | 8;
            v31 = 2;
            if ( v10 == Ipv4Global )
              v31 = 17;
            v32 = 1;
            v83 = 1;
            *(_DWORD *)(v16 + 144) = v31 | v30;
          }
        }
        if ( Alignment )
        {
          v74 = (__int16 *)((char *)&AddressFamilyInformation + v20);
          v76 = 8LL * LockArray_high;
          v77 = v32;
          v33 = 192LL * LockArray_high;
          do
          {
            DataLength = Alignment->DataLength;
            v69 = HIDWORD(Alignment->ProtocolReserved[0]);
            CurrentMdlOffset = Alignment->CurrentMdlOffset;
            v64 = Alignment->DataLength;
            if ( CurrentMdlOffset < v13 )
            {
              NdisRetreatNetBufferDataStart(Alignment, v13, 0, NetioAllocateMdl);
              DataLength = v64;
              v32 = v83;
              v13 = v63;
              LOWORD(v9) = a2;
              v27 = v85;
            }
            else
            {
              Alignment->DataOffset -= v13;
              Alignment->CurrentMdlOffset = CurrentMdlOffset - v13;
              Alignment->DataLength = v13 + DataLength;
            }
            CurrentMdl = Alignment->CurrentMdl;
            if ( (CurrentMdl->MdlFlags & 5) != 0 )
            {
              MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
            }
            else
            {
              MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
              DataLength = v64;
              v32 = v83;
              v13 = v63;
              LOWORD(v9) = a2;
              v27 = v85;
            }
            v38 = &MappedSystemVa[Alignment->CurrentMdlOffset];
            if ( !v27 )
            {
              v62 = *(unsigned __int16 *)(a4 + 56);
              v68 = *(_DWORD *)(a4 + 52);
              if ( v68 )
              {
                v39 = _byteswap_ulong(DataLength);
                v40 = v68 + HIWORD(v39) + (unsigned __int16)v39;
              }
              else
              {
                v57 = **(_QWORD **)(*(_QWORD *)v14 + 16LL);
                if ( !v57 || *(_WORD *)(a4 + 56) == 1 )
                {
                  v59 = *(_WORD *)(a4 + 56);
                  v40 = 0;
                }
                else
                {
                  v58 = NetioPhComputePseudoHeaderChecksum(v57, *(_QWORD *)(v14 + 16), *v72, DataLength, v62);
                  LOWORD(DataLength) = v64;
                  v40 = v58;
                  v59 = *(_WORD *)(a4 + 56);
                  v32 = v83;
                  v13 = v63;
                  LOWORD(v9) = a2;
                }
                LOWORD(v62) = v59;
              }
              v41 = v40 + HIWORD(v40) + ((unsigned int)((unsigned __int16)v40 + HIWORD(v40)) >> 16);
              if ( (_WORD)v62 == 6 )
                *(_WORD *)&v38[v13 + 16] = v41;
              else
                *(_WORD *)&v38[v13 + 6] = v41;
            }
            IppFillIpHeaderForFastSend(
              a5,
              a3,
              v73,
              v14,
              a7,
              DataLength,
              v9,
              a8,
              *(_WORD *)(a4 + 56),
              *(_DWORD *)(a4 + 68),
              HIDWORD(Alignment->ProtocolReserved[1]) & 3,
              (HIDWORD(Alignment->ProtocolReserved[1]) & 0x20) != 0,
              v32,
              v85,
              v16,
              (__int64)(v38 + 14));
            v42 = *(_QWORD *)(a3 + 48);
            v43 = v75;
            v32 = v83;
            v9 = v77;
            v44 = *v74;
            *(_DWORD *)v38 = *v75;
            *((_WORD *)v38 + 2) = *((_WORD *)v43 + 2);
            *(_DWORD *)(v38 + 6) = *(_DWORD *)(v42 + 324);
            *((_WORD *)v38 + 5) = *(_WORD *)(v42 + 328);
            *((_WORD *)v38 + 6) = v44;
            v45 = *(_QWORD **)(v76 + *(_QWORD *)(v66 + 96));
            *v45 += v9;
            v46 = v83 * (a2 + v64 - v69) + v69;
            v45[1] += v46;
            if ( v85 )
            {
              if ( v85 > 2 )
              {
                ++v45[4];
                v45[5] += v46;
              }
              else
              {
                ++v45[2];
                v45[3] += v46;
              }
            }
            v13 = v63;
            *(_QWORD *)(v33 + *(_QWORD *)(a5 + 20320) + 32) += v9;
            *(_QWORD *)(v33 + *(_QWORD *)(a5 + 20320) + 48) += v9;
            LOWORD(v9) = a2;
            *(_QWORD *)(v33 + *(_QWORD *)(a5 + 20320) + 56) += v46;
            Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
            v27 = v85;
          }
          while ( Alignment );
          v12 = v65;
          v20 = v78;
          v10 = (char *)a5;
          v17 = a3;
        }
        if ( !*(_DWORD *)(v16 + 208) )
          *(_QWORD *)(v16 + 208) = *(unsigned int *)(v14 + 12);
        v47 = *(_QWORD *)(v17 + 48);
        v48 = *(_DWORD *)(v17 + 1012);
        *(_QWORD *)(v16 + 120) = *(_QWORD *)(v47 + 48);
        v49 = *(_DWORD *)(v47 + 388);
        if ( v49 >= 1 )
        {
          if ( v49 <= 2 )
          {
            *(_DWORD *)(v16 + 304) ^= (v48 ^ *(_DWORD *)(v16 + 304)) & 0xFFFFFF;
          }
          else if ( v49 == 3 )
          {
            *(_DWORD *)(v16 + 176) ^= (*(_DWORD *)(v16 + 176) ^ (16 * v48)) & 0xFFF0;
          }
        }
        result = WfpNblInfoClearFlags(v16, 1LL);
        v50 = v66;
        v11 = (_QWORD *)v16;
        v16 = *(_QWORD *)v16;
        v65 = ++v12;
        v82 = v11;
      }
      v13 = v63;
      v24 = v70;
      LOWORD(v9) = a2;
    }
    while ( v16 );
    if ( v12 )
    {
      LOBYTE(v18) = 1;
      *(_QWORD *)&v71 = *(_QWORD *)a4;
      v51 = *(_QWORD *)(v17 + 120);
      DWORD2(v71) = v12;
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *, __int64))(*(_QWORD *)(v51 + 24) + 64LL))(
               *(_QWORD *)(v50 + 32),
               a9,
               &v71,
               v18);
    }
  }
  return result;
}
