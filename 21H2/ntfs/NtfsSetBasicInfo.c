/*
 * XREFs of NtfsSetBasicInfo @ 0x1C0158EE4
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00EF6A0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0016600 (NtfsUpdateScbFromFileObject.c)
 *     NtfsCleanupTransaction @ 0x1C0017544 (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     NtfsUpdateStandardInformation @ 0x1C00ECFF0 (NtfsUpdateStandardInformation.c)
 *     NtfsUpdateFileDupInfo @ 0x1C00F2814 (NtfsUpdateFileDupInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsEffectiveMode @ 0x1C0120CB0 (NtfsEffectiveMode.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfTransWriteLogArray @ 0x1C0172C04 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0173E90 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C0173FC8 (TxfAddUnicodeStringToLogRec.c)
 */

__int64 __fastcall NtfsSetBasicInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rbx
  __int64 *v8; // r14
  int v9; // eax
  int v10; // ecx
  int v11; // edx
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  _SLIST_ENTRY *v18; // r13
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  __int64 v23; // r8
  int v24; // ecx
  char v26; // [rsp+50h] [rbp-188h]
  char v27; // [rsp+51h] [rbp-187h]
  int v28; // [rsp+54h] [rbp-184h]
  char v29; // [rsp+58h] [rbp-180h]
  unsigned int v30; // [rsp+5Ch] [rbp-17Ch]
  char v31; // [rsp+60h] [rbp-178h]
  _WORD v32[2]; // [rsp+64h] [rbp-174h] BYREF
  unsigned int v33; // [rsp+68h] [rbp-170h]
  int v34; // [rsp+6Ch] [rbp-16Ch]
  unsigned int v35; // [rsp+70h] [rbp-168h]
  int v36; // [rsp+74h] [rbp-164h] BYREF
  __int64 v37; // [rsp+78h] [rbp-160h]
  __int64 v38; // [rsp+80h] [rbp-158h]
  _SLIST_ENTRY *v39; // [rsp+88h] [rbp-150h]
  int v40; // [rsp+90h] [rbp-148h]
  __int64 v41; // [rsp+98h] [rbp-140h]
  __int64 v42; // [rsp+A0h] [rbp-138h]
  __int64 v43; // [rsp+A8h] [rbp-130h]
  __int128 v44; // [rsp+B0h] [rbp-128h]
  __int128 v45; // [rsp+C0h] [rbp-118h]
  __int128 v46; // [rsp+D0h] [rbp-108h]
  __int64 v47; // [rsp+E0h] [rbp-F8h]
  _QWORD v48[14]; // [rsp+F0h] [rbp-E8h] BYREF
  _QWORD *v49; // [rsp+160h] [rbp-78h] BYREF
  int v50; // [rsp+168h] [rbp-70h]

  v38 = a3;
  v42 = a2;
  v39 = (_SLIST_ENTRY *)a1;
  v35 = 0;
  v30 = 0;
  v33 = 0;
  v34 = 0;
  v28 = 0;
  v26 = 0;
  v27 = 0;
  v31 = 0;
  v29 = 0;
  v7 = *(_QWORD *)(a4 + 168);
  v43 = v7;
  v44 = *(_OWORD *)(v7 + 128);
  v45 = *(_OWORD *)(v7 + 144);
  v46 = *(_OWORD *)(v7 + 160);
  v47 = *(_QWORD *)(v7 + 176);
  v8 = *(__int64 **)(a3 + 24);
  if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 || v8[3] == -1 )
    v26 = 1;
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
  if ( (*((int *)v8 + 7) >= 0 || (unsigned __int64)(v8[3] + 2) <= 1)
    && (*((int *)v8 + 1) >= 0 || (unsigned __int64)(*v8 + 2) <= 1)
    && (*((int *)v8 + 3) >= 0 || (unsigned __int64)(v8[1] + 2) <= 1)
    && (*((int *)v8 + 5) >= 0 || (unsigned __int64)(v8[2] + 2) <= 1) )
  {
    v37 = MEMORY[0xFFFFF78000000014];
    NtfsUpdateScbFromFileObject(a2, a4, 1);
    v9 = *((_DWORD *)v8 + 8);
    if ( !v9 )
    {
LABEL_20:
      v13 = v8[3];
      if ( v13 )
      {
        if ( v13 == -2 )
        {
          v34 = 32;
        }
        else
        {
          v33 = 32;
          v26 = 1;
          if ( v13 != -1 )
          {
            v20 = v30;
            if ( *(_QWORD *)(v7 + 144) != v13 )
              v20 = 0x8000;
            v30 = v20;
            *(_QWORD *)(v7 + 144) = v13;
            v27 = 1;
            v28 |= 0x80000000;
          }
        }
      }
      v14 = *v8;
      v15 = v37;
      if ( (unsigned __int64)(*v8 + 2) > 2 )
      {
        v21 = v30;
        if ( *(_QWORD *)(v7 + 128) != v14 )
          v21 = 0x8000;
        v30 = v21;
        *(_QWORD *)(v7 + 128) = v14;
        v27 = 1;
        v28 |= 0x40u;
        if ( !v26 )
        {
          *(_QWORD *)(v7 + 144) = v15;
          v28 |= 0x80000000;
          v26 = 1;
        }
      }
      v16 = v8[1];
      if ( v16 )
      {
        if ( v16 == -2 )
        {
          v34 |= 0x40u;
        }
        else
        {
          v33 |= 0x40u;
          if ( v16 != -1 )
          {
            v22 = v30;
            if ( *(_QWORD *)(v7 + 192) != v16 )
              v22 = 0x8000;
            v30 = v22;
            *(_QWORD *)(v7 + 152) = v16;
            *(_QWORD *)(v7 + 192) = v16;
            v27 = 1;
            v28 |= 0x20u;
            if ( !v26 )
            {
              *(_QWORD *)(v7 + 144) = v15;
              v28 |= 0x80000000;
              v26 = 1;
            }
          }
        }
      }
      v17 = v8[2];
      if ( v17 )
      {
        if ( v17 == -2 )
        {
          v34 |= 0x10u;
        }
        else
        {
          v33 |= 0x10u;
          if ( v17 != -1 )
          {
            v19 = v30;
            if ( *(_QWORD *)(v7 + 136) != v17 )
              v19 = 0x8000;
            v30 = v19;
            *(_QWORD *)(v7 + 136) = v17;
            v27 = 1;
            v28 |= 0x10u;
            if ( !v26 )
            {
              *(_QWORD *)(v7 + 144) = v15;
              v28 |= 0x80000000;
            }
          }
        }
      }
      if ( v27 )
      {
        if ( (((unsigned int)v47 ^ *(_DWORD *)(v7 + 176)) & 0x2000) != 0 )
          v30 |= 0x4000u;
        v18 = v39;
        if ( v30 )
          NtfsPostUsnChangeWithOverrideOption((__int64)v39, a4, v30, 0, 0LL, 0LL, 0LL);
        NtfsUpdateStandardInformation((__int64)v18, v7, 0LL);
        if ( (*(_DWORD *)(a4 + 184) & 4) != 0 )
        {
          NtfsWriteFileSizes((__int64)v18, a4, 0LL, 0, 1, 0);
          if ( (*(_DWORD *)(a4 + 184) & 4) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
        }
        NtfsCleanupTransaction((__int64)v18, 0, 0);
        NtfsCheckpointCurrentTransaction((__int64)v18);
        *(_DWORD *)(v7 + 184) |= v28;
        if ( (v33 & *(_DWORD *)(a5 + 4)) != v33 )
          _InterlockedOr((volatile signed __int32 *)(a5 + 4), v33);
        if ( (*(_DWORD *)(a5 + 4) & v34) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(a5 + 4), ~v34);
        if ( v31 )
        {
          v24 = *(_DWORD *)(v42 + 80);
          if ( (v8[4] & 0x100) != 0 )
          {
            *(_DWORD *)(v42 + 80) = v24 | 0x8000;
            *(_DWORD *)(a4 + 496) |= 0x100u;
          }
          else
          {
            *(_DWORD *)(v42 + 80) = v24 & 0xFFFF7FFF;
            *(_DWORD *)(a4 + 496) &= ~0x100u;
          }
        }
        v29 = 1;
        if ( (*(_DWORD *)(a5 + 4) & 8) == 0 )
          NtfsUpdateFileDupInfo(v18, v7, (_QWORD *)a5);
      }
      else
      {
        if ( (v33 & *(_DWORD *)(a5 + 4)) != v33 )
          _InterlockedOr((volatile signed __int32 *)(a5 + 4), v33);
        if ( (*(_DWORD *)(a5 + 4) & v34) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(a5 + 4), ~v34);
      }
      goto LABEL_84;
    }
    if ( *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( (v9 & 0x10) == 0 )
      {
LABEL_15:
        if ( NtfsEffectiveMode(v38) )
        {
          v10 = 1716519;
          v11 = -1716648;
        }
        else
        {
          v10 = 5910823;
          v11 = -5910952;
        }
        v40 = v10 & v8[4];
        v12 = v40 | *(_DWORD *)(v7 + 176) & v11;
        *(_DWORD *)(v7 + 176) = v12;
        if ( v7 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 96) + 32LL) + 168LL) )
        {
          v12 |= 6u;
          *(_DWORD *)(v7 + 176) = v12;
        }
        if ( (_DWORD)v47 != v12 )
        {
          v27 = 1;
          v28 = 4;
          LODWORD(v38) = *(_DWORD *)(a4 + 496) & 0x100;
          if ( ((_DWORD)v38 != 0) != (BYTE1(*((_DWORD *)v8 + 8)) & 1) )
          {
            v41 = *(_QWORD *)(a1 + 392);
            v31 = 1;
            if ( v41 )
            {
              v36 = 112;
              memset(v48, 0, sizeof(v48));
              v49 = v48;
              v50 = 112;
              v32[0] = 1;
              LOWORD(v48[0]) = 2;
              HIDWORD(v48[0]) = 8;
              LODWORD(v48[13]) = v38;
              TxfAddFileIdentityToLogRec(
                a1,
                (unsigned int)&v49,
                (unsigned int)v32,
                (unsigned int)&v36,
                (__int64)&v48[10],
                v7);
              HIDWORD(v48[12]) = *(_DWORD *)(a4 + 240);
              TxfAddUnicodeStringToLogRec(
                (unsigned int)&v49,
                (unsigned int)v32,
                (unsigned int)&v36,
                (unsigned int)&v48[12],
                a4 + 248);
              v48[1] = *(_QWORD *)(v7 + 312);
              v48[2] = *(_QWORD *)(v7 + 8);
              TxfTransWriteLogArray(v41, (unsigned int)&v49, v32[0], 0, a1, 1, 1, 0, 0LL);
            }
          }
          if ( !v26 )
          {
            *(_QWORD *)(v7 + 144) = v37;
            v28 = -2147483644;
            v26 = 1;
          }
          v30 = 0x8000;
        }
        goto LABEL_20;
      }
      if ( NtfsStatusDebugFlags )
      {
        v23 = 989596LL;
        goto LABEL_72;
      }
    }
    else
    {
      if ( (*(_DWORD *)(v7 + 176) & 0x10000000) == 0 || (v8[4] & 0x100) == 0 )
        goto LABEL_15;
      if ( NtfsStatusDebugFlags )
      {
        v23 = 989604LL;
LABEL_72:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v23);
      }
    }
    v35 = -1073741811;
LABEL_84:
    if ( v27 )
    {
      if ( !v29 )
      {
        *(_OWORD *)(v7 + 128) = v44;
        *(_OWORD *)(v7 + 144) = v45;
        *(_OWORD *)(v7 + 160) = v46;
        *(_QWORD *)(v7 + 176) = v47;
      }
    }
    return v35;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 989560LL);
  return 3221225485LL;
}
