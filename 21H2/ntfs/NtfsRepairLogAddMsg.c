/*
 * XREFs of NtfsRepairLogAddMsg @ 0x1C024E618
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x1C00525F4 (NtfsRepairDeleteChildFRS.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C02454F0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0246460 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C02484CC (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C024965C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C024A28C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C024B0D4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairAddAttribute @ 0x1C024C0D4 (NtfsRepairAddAttribute.c)
 *     NtfsRepairClearInUse @ 0x1C024C340 (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteAttribute @ 0x1C024C594 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C024C6BC (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C024CA08 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C024CEDC (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C024D204 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsRepairFileRecordFlags @ 0x1C024D43C (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C024D590 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairItem @ 0x1C024D748 (NtfsRepairItem.c)
 *     NtfsRepairLogExpandMsgs @ 0x1C024EED4 (NtfsRepairLogExpandMsgs.c)
 *     NtfsRepairSegmentNumber @ 0x1C024FD34 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C024FEE4 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C025002C (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C02501A0 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C02502D0 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C02504BC (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C0250E40 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C02513EC (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C02517FC (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0251C90 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C02524EC (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C0253814 (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAttributeRecord @ 0x1C0253E1C (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     Feature_3304473912__private_IsEnabledDeviceUsage @ 0x1C0035F40 (Feature_3304473912__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C024FA48 (NtfsRepairLogGrowBuffer.c)
 */

char NtfsRepairLogAddMsg(__int64 a1, __int16 a2, _WORD *a3, ...)
{
  __int64 v4; // rcx
  int v5; // esi
  unsigned __int16 v6; // si
  char *PoolWithTag; // rdi
  char result; // al
  __int64 v9; // rax
  unsigned __int16 v10; // si
  bool v11; // zf
  int v12; // r12d
  unsigned __int16 v13; // ax
  __int64 v14; // rbx
  unsigned __int16 v15; // r15
  __int16 v16; // bx
  char v17; // al
  char *v18; // rdi
  char *v19; // rbx
  int v20; // eax
  va_list v21; // rdi
  char *v22; // r15
  unsigned int v23; // edx
  __int16 v24; // cx
  __int16 v25; // ax
  __int16 v26; // ax
  unsigned __int16 *v27; // r13
  int IsEnabledDeviceUsage; // eax
  size_t v29; // r15
  size_t v30; // r12
  const void *v31; // rdx
  _WORD *v32; // rbx
  const void *v33; // rdx
  _WORD *v34; // rbx
  unsigned __int16 *v35; // r13
  int v36; // eax
  const void *v37; // rdx
  const void *v38; // rdx
  __int16 v39; // ax
  _WORD *v40; // r12
  BOOL v41; // ecx
  __int64 v42; // r15
  unsigned __int16 v43; // di
  BOOL v44; // ecx
  char v45; // al
  _WORD *v46; // rax
  _WORD v47[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v48[4]; // [rsp+34h] [rbp-44h] BYREF
  char *v49; // [rsp+38h] [rbp-40h] BYREF
  __int16 v50; // [rsp+40h] [rbp-38h]
  char v51; // [rsp+42h] [rbp-36h]
  va_list v52; // [rsp+48h] [rbp-30h]
  int v53; // [rsp+50h] [rbp-28h]
  unsigned int v54; // [rsp+54h] [rbp-24h]
  char *v55; // [rsp+58h] [rbp-20h]
  char *v56; // [rsp+60h] [rbp-18h]
  _WORD *Src; // [rsp+D0h] [rbp+58h]
  va_list va; // [rsp+D8h] [rbp+60h] BYREF

  va_start(va, a3);
  Src = a3;
  v55 = 0LL;
  v50 = 0;
  v54 = 0;
  v56 = 0LL;
  v48[0] = 0;
  if ( !a1 )
    return 0;
  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 )
  {
    v9 = *(unsigned __int16 *)(a1 + 54);
    v6 = *(_WORD *)(a1 + 48);
    PoolWithTag = (char *)(v4 + v9);
    v49 = (char *)(v4 + v9);
  }
  else
  {
    v5 = *(unsigned __int16 *)(a1 + 50);
    if ( (unsigned int)(v5 + 4096) >= 0xFFFF )
      v6 = -1;
    else
      v6 = v5 + 4096;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v6, 0x4846744Eu);
    v49 = PoolWithTag;
    result = 0;
    if ( !PoolWithTag )
    {
      ++*(_DWORD *)(a1 + 64);
      return result;
    }
    memset(PoolWithTag, 0, v6);
    a3 = Src;
    *(_WORD *)(a1 + 54) = 0;
    LOWORD(v9) = 0;
    *(_QWORD *)(a1 + 56) = PoolWithTag;
    *(_WORD *)(a1 + 48) = v6;
  }
  v10 = v6 - v9;
  v11 = *a3 == 33;
  v12 = v10;
  v53 = v10;
  v47[0] = v10;
  if ( !v11 )
  {
    v13 = *(_WORD *)(a1 + 50);
    v53 = v10;
    if ( v13 )
    {
      if ( v10 <= v13 )
      {
        v10 = 0;
        v47[0] = 0;
        LOWORD(v12) = 0;
        v53 = 0;
      }
      else
      {
        LOWORD(v12) = v10 - v13;
        v53 = v12;
        v10 -= v13;
        v47[0] = v12;
      }
    }
  }
  v14 = -1LL;
  do
    ++v14;
  while ( a3[v14] );
  v15 = 4;
  if ( (_WORD)v14 )
  {
    v16 = 2 * v14;
    v51 = 1;
    v15 = v16 + 6;
    LOWORD(v14) = v16 + 2;
  }
  else
  {
    v51 = 0;
  }
  if ( (unsigned __int16)v12 < v15 )
  {
    v17 = NtfsRepairLogGrowBuffer(a1, v15, (unsigned int)&v49, (unsigned int)v47, (__int64)v48);
    v10 = v47[0];
    if ( !v17 )
    {
      v19 = v49;
      goto LABEL_25;
    }
    PoolWithTag = v49;
  }
  v10 -= v15;
  *(_WORD *)PoolWithTag = a2;
  v18 = PoolWithTag + 2;
  v47[0] = v10;
  v56 = v18;
  memmove(v18, Src, (unsigned __int16)v14);
  v19 = &v18[(unsigned __int16)v14];
  v49 = v19;
  if ( v51 )
  {
    v56 = v18;
    v20 = (_DWORD)v19 - *(_DWORD *)(a1 + 56);
    v19 += 2;
    v54 = v20;
    v49 = v19;
  }
LABEL_25:
  va_copy(v21, va);
  v22 = (char *)Src;
  if ( v48[0] )
    goto LABEL_130;
  do
  {
    if ( !*(_WORD *)v22 )
      break;
    if ( *(_WORD *)v22 != 37 )
      goto LABEL_123;
    while ( 1 )
    {
      v22 += 2;
      v55 = v22;
      if ( v48[0] )
        break;
      v23 = *(unsigned __int16 *)v22;
      if ( !(_WORD)v23 || v23 == 37 )
        break;
      if ( v23 > 0x69 )
      {
        switch ( v23 )
        {
          case 'o':
            goto LABEL_40;
          case 's':
LABEL_92:
            if ( (((_WORD)v23 - 83) & 0xFFDF) == 0 && ((v39 = *((_WORD *)v22 - 1), v39 == 119) || v39 == 108) )
            {
              v21 += 8;
              v52 = v21;
              v40 = (_WORD *)*((_QWORD *)v21 - 1);
              v41 = Feature_3304473912__private_IsEnabledDeviceUsage() != 0;
              v42 = -1LL;
              do
                ++v42;
              while ( v40[v42] );
              if ( v41 )
              {
                LODWORD(v42) = 2 * v42 + 2;
                goto LABEL_99;
              }
              LOWORD(v42) = 2 * (v42 + 1);
LABEL_107:
              v43 = v42 + 2;
            }
            else
            {
              v21 += 8;
              v52 = v21;
              v40 = (_WORD *)*((_QWORD *)v21 - 1);
              v44 = Feature_3304473912__private_IsEnabledDeviceUsage() != 0;
              v42 = -1LL;
              do
                ++v42;
              while ( *((_BYTE *)v40 + v42) );
              if ( !v44 )
              {
                LOWORD(v42) = v42 + 1;
                goto LABEL_107;
              }
              LODWORD(v42) = v42 + 1;
LABEL_99:
              if ( (unsigned __int64)(unsigned int)v42 + 2 > 0xFFFF )
              {
LABEL_78:
                v48[0] = 1;
                goto LABEL_90;
              }
              v43 = v42 + 2;
            }
            if ( v10 >= v43
              || (v45 = NtfsRepairLogGrowBuffer(a1, v43, (unsigned int)&v49, (unsigned int)v47, (__int64)v48),
                  v19 = v49,
                  v10 = v47[0],
                  v45) )
            {
              v10 -= v43;
              *(_WORD *)v19 = v42;
              v47[0] = v10;
              memmove(v19 + 2, v40, (unsigned __int16)v42);
              v19 += (unsigned __int16)v42 + 2;
              v49 = v19;
            }
            goto LABEL_89;
          case 'u':
          case 'x':
LABEL_40:
            v24 = *((_WORD *)v22 - 1);
            if ( v24 == 104 )
              goto LABEL_49;
            if ( v24 == 73
              || (__int64)((v22 - (char *)Src) & 0xFFFFFFFFFFFFFFFEuLL) >= 6
              && v24 == 52
              && *((_WORD *)v22 - 2) == 54
              && *((_WORD *)v22 - 3) == 73 )
            {
              if ( v10 >= 0xAu )
                goto LABEL_45;
              if ( (unsigned __int8)NtfsRepairLogGrowBuffer(a1, 10, (unsigned int)&v49, (unsigned int)v47, (__int64)v48) )
              {
                v19 = v49;
                v10 = v47[0];
LABEL_45:
                *(_WORD *)v19 = 8;
                v21 += 8;
                v10 -= 10;
                *(_QWORD *)(v19 + 2) = *((_QWORD *)v21 - 1);
                v19 += 10;
                goto LABEL_119;
              }
            }
            else
            {
              if ( v10 >= 6u )
                goto LABEL_118;
              if ( (unsigned __int8)NtfsRepairLogGrowBuffer(a1, 6, (unsigned int)&v49, (unsigned int)v47, (__int64)v48) )
              {
                v19 = v49;
                v10 = v47[0];
LABEL_118:
                v21 += 8;
                v10 -= 6;
                *(_WORD *)v19 = 4;
                *(_DWORD *)(v19 + 2) = *((_DWORD *)v21 - 2);
                v19 += 6;
LABEL_119:
                v49 = v19;
                v47[0] = v10;
                goto LABEL_120;
              }
            }
            goto LABEL_128;
          case 'z':
LABEL_62:
            if ( (((_WORD)v23 - 90) & 0xFFDF) == 0 && ((v26 = *((_WORD *)v22 - 1), v26 == 119) || v26 == 108) )
            {
              v21 += 8;
              v52 = v21;
              v56[(_DWORD)v22 - (_DWORD)Src] = 115;
              v27 = (unsigned __int16 *)*((_QWORD *)v21 - 1);
              IsEnabledDeviceUsage = Feature_3304473912__private_IsEnabledDeviceUsage();
              v29 = *v27;
              if ( !IsEnabledDeviceUsage )
              {
                if ( v10 < (unsigned __int16)(v29 + 4) )
                {
                  if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                           a1,
                                           (unsigned __int16)(v29 + 4),
                                           (unsigned int)&v49,
                                           (unsigned int)v47,
                                           (__int64)v48) )
                    goto LABEL_91;
                  v19 = v49;
                  v10 = v47[0];
                }
                v10 -= v29 + 4;
                *(_WORD *)v19 = v29 + 2;
                v33 = (const void *)*((_QWORD *)v27 + 1);
                v47[0] = v10;
                memmove(v19 + 2, v33, v29);
                *(_WORD *)&v19[v29 + 2] = 0;
                v34 = v19 + 4;
LABEL_87:
                v19 = (char *)v34 + v29;
                goto LABEL_88;
              }
              v30 = *v27;
              if ( v29 + 4 > 0xFFFF )
                goto LABEL_78;
              if ( v10 < (unsigned __int16)(v29 + 4) )
              {
                if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                         a1,
                                         (unsigned __int16)(v29 + 4),
                                         (unsigned int)&v49,
                                         (unsigned int)v47,
                                         (__int64)v48) )
                  goto LABEL_91;
                v19 = v49;
                v10 = v47[0];
              }
              *(_WORD *)v19 = v29 + 2;
              v10 -= v29 + 4;
              v31 = (const void *)*((_QWORD *)v27 + 1);
              v47[0] = v10;
              memmove(v19 + 2, v31, v30);
              *(_WORD *)&v19[v30 + 2] = 0;
              v32 = v19 + 4;
            }
            else
            {
              v21 += 8;
              v52 = v21;
              v35 = (unsigned __int16 *)*((_QWORD *)v21 - 1);
              v36 = Feature_3304473912__private_IsEnabledDeviceUsage();
              v29 = *v35;
              if ( !v36 )
              {
                if ( v10 < (unsigned __int16)(v29 + 3) )
                {
                  if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                           a1,
                                           (unsigned __int16)(v29 + 3),
                                           (unsigned int)&v49,
                                           (unsigned int)v47,
                                           (__int64)v48) )
                  {
LABEL_91:
                    v19 = v49;
                    v10 = v47[0];
                    goto LABEL_89;
                  }
                  v19 = v49;
                  v10 = v47[0];
                }
                v10 -= v29 + 3;
                *(_WORD *)v19 = v29 + 1;
                v38 = (const void *)*((_QWORD *)v35 + 1);
                v47[0] = v10;
                memmove(v19 + 2, v38, v29);
                *(_QWORD *)&v19[v29 + 2] = 0LL;
                v34 = v19 + 10;
                goto LABEL_87;
              }
              v30 = *v35;
              if ( v29 + 3 > 0xFFFF )
                goto LABEL_78;
              if ( v10 < (unsigned __int16)(v29 + 3) )
              {
                if ( !(unsigned __int8)NtfsRepairLogGrowBuffer(
                                         a1,
                                         (unsigned __int16)(v29 + 3),
                                         (unsigned int)&v49,
                                         (unsigned int)v47,
                                         (__int64)v48) )
                  goto LABEL_91;
                v19 = v49;
                v10 = v47[0];
              }
              *(_WORD *)v19 = v29 + 1;
              v10 -= v29 + 3;
              v37 = (const void *)*((_QWORD *)v35 + 1);
              v47[0] = v10;
              memmove(v19 + 2, v37, v30);
              *(_QWORD *)&v19[v30 + 2] = 0LL;
              v32 = v19 + 10;
            }
            v19 = (char *)v32 + v30;
LABEL_88:
            v49 = v19;
LABEL_89:
            v21 = v52;
LABEL_90:
            ++v50;
            v22 = v55;
            break;
        }
      }
      else
      {
        switch ( v23 )
        {
          case 'i':
            goto LABEL_40;
          case 'C':
LABEL_46:
            if ( (((_WORD)v23 - 67) & 0xFFDF) == 0 )
            {
              v25 = *((_WORD *)v22 - 1);
              if ( v25 == 119 || v25 == 108 )
              {
LABEL_49:
                if ( v10 >= 4u )
                  goto LABEL_52;
                if ( (unsigned __int8)NtfsRepairLogGrowBuffer(
                                        a1,
                                        4,
                                        (unsigned int)&v49,
                                        (unsigned int)v47,
                                        (__int64)v48) )
                {
                  v19 = v49;
                  v10 = v47[0];
LABEL_52:
                  v21 += 8;
                  v10 -= 4;
                  *(_WORD *)v19 = 2;
                  *((_WORD *)v19 + 1) = *((_WORD *)v21 - 4);
                  v19 += 4;
                  goto LABEL_119;
                }
                goto LABEL_128;
              }
            }
            if ( v10 >= 3u )
              goto LABEL_56;
            if ( (unsigned __int8)NtfsRepairLogGrowBuffer(a1, 3, (unsigned int)&v49, (unsigned int)v47, (__int64)v48) )
            {
              v19 = v49;
              v10 = v47[0];
LABEL_56:
              *(_WORD *)v19 = 1;
              v21 += 8;
              v10 -= 3;
              v19[2] = *(v21 - 8);
              v19 += 3;
              goto LABEL_119;
            }
LABEL_128:
            v19 = v49;
            v10 = v47[0];
LABEL_120:
            ++v50;
            break;
          case 'S':
            goto LABEL_92;
          case 'X':
            goto LABEL_40;
          case 'Z':
            goto LABEL_62;
          case 'c':
            goto LABEL_46;
          case 'd':
            goto LABEL_40;
        }
      }
    }
    v22 -= 2;
LABEL_123:
    v22 += 2;
  }
  while ( !v48[0] );
  if ( v48[0] )
  {
    LOWORD(v12) = v53;
LABEL_130:
    if ( (unsigned __int16)v12 < 4u )
    {
      ++*(_DWORD *)(a1 + 64);
    }
    else
    {
      v46 = (_WORD *)(*(_QWORD *)(a1 + 56) + *(unsigned __int16 *)(a1 + 54));
      *v46 = a2;
      v46[1] = 0;
      LOWORD(v46) = (_WORD)v46 + 4 - *(_WORD *)(a1 + 56);
      ++*(_DWORD *)(a1 + 68);
      *(_WORD *)(a1 + 54) = (_WORD)v46;
    }
    return 0;
  }
  if ( v51 )
    *(_WORD *)(v54 + *(_QWORD *)(a1 + 56)) = v50;
  result = 1;
  *(_WORD *)(a1 + 54) = (_WORD)v19 - *(_WORD *)(a1 + 56);
  return result;
}
