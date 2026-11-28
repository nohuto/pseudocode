/*
 * XREFs of NtfsVerifyAndFixFileRecord @ 0x1C02524EC
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C02454F0 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memcmp @ 0x1C0036880 (memcmp.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsCheckInstanceNumber @ 0x1C0050E5C (NtfsCheckInstanceNumber.c)
 *     NtfsRepairTrackFileName @ 0x1C0052DB4 (NtfsRepairTrackFileName.c)
 *     NtfsSortFileNames @ 0x1C0053350 (NtfsSortFileNames.c)
 *     NtfsSortFileRecord @ 0x1C0053610 (NtfsSortFileRecord.c)
 *     NtfsUpdateGlobalRepairFlags @ 0x1C0053CD4 (NtfsUpdateGlobalRepairFlags.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C023B4E8 (NtfsMarkQuotaCorrupt.c)
 *     NtfsRepairAddAttribute @ 0x1C024C0D4 (NtfsRepairAddAttribute.c)
 *     NtfsRepairClearAllFileNameFlags @ 0x1C024C2A8 (NtfsRepairClearAllFileNameFlags.c)
 *     NtfsRepairClearInUse @ 0x1C024C340 (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteAttribute @ 0x1C024C594 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C024CEDC (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C024D204 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsRepairFileRecordFlags @ 0x1C024D43C (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C024D590 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairLogAddData @ 0x1C024E4BC (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C024E618 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C024FBFC (NtfsRepairRedirect.c)
 *     NtfsRepairSegmentNumber @ 0x1C024FD34 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C024FEE4 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C025002C (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C02501A0 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C0250E40 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0251C90 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C0253CBC (NtfsVerifyAndFixSecurityId.c)
 *     NtfsVerifyAttributeRecord @ 0x1C0253E1C (NtfsVerifyAttributeRecord.c)
 */

void __fastcall NtfsVerifyAndFixFileRecord(
        LARGE_INTEGER *a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
        int *a6)
{
  __int64 *v6; // r12
  __int64 v7; // rbx
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rdx
  int v13; // r8d
  __int16 v14; // cx
  __int64 HighPart; // r9
  __int16 v16; // cx
  __int64 v17; // r9
  __int64 QuadPart_high; // rcx
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // r8
  unsigned __int16 LowPart_high; // cx
  LONG v22; // eax
  __int64 v23; // r10
  unsigned int *v24; // rbx
  unsigned __int64 v25; // rdx
  __int64 v26; // rcx
  char *v27; // r9
  char v28; // al
  __int64 v29; // r8
  unsigned __int16 v30; // dx
  __int64 v31; // rdx
  char v32; // r11
  USHORT v33; // ax
  BOOLEAN v34; // al
  char v35; // cl
  DWORD LowPart; // ecx
  int v37; // edx
  int v38; // ebx
  char v39; // al
  char *v40; // r11
  char v41; // dl
  unsigned int *v42; // rbx
  int v43; // r8d
  char v44; // cl
  char v45; // al
  char v46; // r9
  char v47; // r10
  __int64 v48; // r8
  __int16 v49; // ax
  char v50; // cl
  char *v51; // rax
  char v52; // dl
  bool v53; // zf
  char v54; // cl
  int v55; // eax
  char v56; // cl
  unsigned int v57; // ecx
  int v58; // ebx
  int v59; // ebx
  __int64 v60; // rbx
  unsigned int v61; // ebx
  __int16 v62; // ax
  int v63; // eax
  char v64; // bl
  __int64 v65; // r8
  __int16 v66; // ax
  _QWORD *v67; // rsi
  __int64 v68; // rbx
  __int64 v69; // rdi
  int v70; // ecx
  __int64 v71; // [rsp+20h] [rbp-E0h]
  int v72; // [rsp+20h] [rbp-E0h]
  int v73; // [rsp+20h] [rbp-E0h]
  __int64 v74; // [rsp+20h] [rbp-E0h]
  __int64 v75; // [rsp+20h] [rbp-E0h]
  int v76; // [rsp+20h] [rbp-E0h]
  __int64 v77; // [rsp+28h] [rbp-D8h]
  __int64 v78; // [rsp+28h] [rbp-D8h]
  __int64 v79; // [rsp+28h] [rbp-D8h]
  __int64 v80; // [rsp+28h] [rbp-D8h]
  __int64 v81; // [rsp+28h] [rbp-D8h]
  __int64 v82; // [rsp+30h] [rbp-D0h]
  __int64 v83; // [rsp+30h] [rbp-D0h]
  char v84; // [rsp+70h] [rbp-90h]
  char v85; // [rsp+71h] [rbp-8Fh]
  char v86; // [rsp+72h] [rbp-8Eh]
  char v87; // [rsp+72h] [rbp-8Eh]
  char v88; // [rsp+73h] [rbp-8Dh]
  char v89; // [rsp+74h] [rbp-8Ch]
  char v90; // [rsp+75h] [rbp-8Bh]
  char v91; // [rsp+76h] [rbp-8Ah]
  char v92; // [rsp+77h] [rbp-89h]
  char v93; // [rsp+78h] [rbp-88h]
  unsigned int v96; // [rsp+90h] [rbp-70h]
  __int16 v97; // [rsp+A0h] [rbp-60h]
  char v98; // [rsp+A0h] [rbp-60h]
  char v99; // [rsp+A4h] [rbp-5Ch]
  __int64 QuadPart; // [rsp+A8h] [rbp-58h]
  int v101; // [rsp+B0h] [rbp-50h]
  char v102; // [rsp+B4h] [rbp-4Ch]
  unsigned __int64 v103; // [rsp+B8h] [rbp-48h]
  int v104; // [rsp+B8h] [rbp-48h]
  char *v105; // [rsp+B8h] [rbp-48h]
  char v106; // [rsp+C0h] [rbp-40h]
  char v107; // [rsp+C4h] [rbp-3Ch]
  __int64 v108; // [rsp+C8h] [rbp-38h]
  char *v109; // [rsp+C8h] [rbp-38h]
  __int64 v110; // [rsp+D0h] [rbp-30h] BYREF
  UNICODE_STRING String2; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v112[338]; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v113; // [rsp+242h] [rbp+142h]

  v6 = (__int64 *)(a2 + 8);
  v7 = *(_QWORD *)(a2 + 8);
  v10 = 0LL;
  v96 = 0;
  v11 = 0LL;
  QuadPart = a1[12].QuadPart;
  v86 = 1;
  v110 = v7;
  memset(v112, 0, sizeof(v112));
  v113 = 0;
  if ( a3->LowPart != FileSignature )
  {
    *((_QWORD *)a6 + 10) |= 2uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27148, L"%I64x", *v6);
    NtfsRepairLogAddData((__int64)a6, a3, 8u);
LABEL_200:
    *((_QWORD *)a6 + 10) |= 0x80uLL;
    v66 = 26000;
    goto LABEL_201;
  }
  v12 = WORD2(a3->QuadPart);
  v13 = 42;
  v97 = v12;
  if ( (unsigned __int16)v12 < 0x2Au )
    goto LABEL_4;
  if ( (v12 & 1) != 0 )
  {
    *((_QWORD *)a6 + 10) |= 8uLL;
    v16 = 27151;
    v17 = WORD2(a3->QuadPart);
LABEL_199:
    NtfsRepairLogAddMsg((__int64)a6, v16, L"%x%I64x", v17, *v6);
    goto LABEL_200;
  }
  QuadPart_high = HIWORD(a3->QuadPart);
  v19 = *(unsigned int *)(QuadPart + 360);
  if ( (_DWORD)QuadPart_high != (*(_DWORD *)(QuadPart + 360) >> 9) + 1 )
  {
    *((_QWORD *)a6 + 10) |= 0x10uLL;
    NtfsRepairLogAddMsg(
      (__int64)a6,
      27152,
      L"%x%x%I64x",
      HIWORD(a3->QuadPart),
      (*(_DWORD *)(QuadPart + 360) >> 9) + 1,
      *v6);
    goto LABEL_200;
  }
  v20 = WORD2(a3[2].QuadPart);
  if ( v12 + 2 * QuadPart_high > v20 || v20 + 4 > v19 || v20 != ((v20 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
    *((_QWORD *)a6 + 10) |= 0x20uLL;
    v16 = 27153;
    v17 = WORD2(a3[2].QuadPart);
    goto LABEL_199;
  }
  if ( a3[3].HighPart != (_DWORD)v19 )
  {
    *((_QWORD *)a6 + 10) |= 0x40uLL;
    v14 = 27154;
    HighPart = (unsigned int)a3[3].HighPart;
    v78 = *v6;
    v72 = *(_DWORD *)(QuadPart + 360);
    goto LABEL_5;
  }
  v13 = 48;
  if ( (_WORD)v12 != 42 && (unsigned __int16)v12 < 0x30u )
  {
LABEL_4:
    *((_QWORD *)a6 + 10) |= 4uLL;
    v14 = 27149;
    HighPart = WORD2(a3->QuadPart);
    v78 = *v6;
    v72 = v13;
LABEL_5:
    NtfsRepairLogAddMsg((__int64)a6, v14, L"%x%x%I64x", HighPart, v72, v78);
    goto LABEL_200;
  }
  if ( LOWORD(a3[2].LowPart) != 1 && !HIWORD(v110) )
  {
    *((_QWORD *)a6 + 10) |= 0x100uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27042, L"%x%I64x", LOWORD(a3[2].LowPart), *v6);
    NtfsRepairSequenceNumber((__int64)a1, a2, (__int64)a3, a4, 1, (__int64)a6);
  }
  if ( !WORD2(v110) && (unsigned int)(v7 - 1) <= 0xE && (_DWORD)v7 != LOWORD(a3[2].LowPart) )
  {
    *((_QWORD *)a6 + 10) |= 0x100uLL;
    NtfsRepairLogAddMsg((__int64)a6, 27042, L"%x%I64x", LOWORD(a3[2].LowPart), *v6);
    NtfsRepairSequenceNumber((__int64)a1, a2, (__int64)a3, a4, v7, (__int64)a6);
  }
  if ( v97 != 42 )
  {
    LowPart_high = HIWORD(a3[5].u.LowPart);
    if ( LowPart_high != WORD2(v110) || a3[5].HighPart != (_DWORD)v7 )
    {
      v22 = a3[5].HighPart;
      *((_QWORD *)a6 + 10) |= 0x200uLL;
      HIDWORD(v108) = LowPart_high;
      LODWORD(v108) = v22;
      NtfsRepairLogAddMsg((__int64)a6, 27280, L"%I64x%I64x", v108, *v6);
      NtfsRepairSegmentNumber((__int64)a1, a2, (__int64)a3, a4, (__int64)&v110, a5, (__int64)a6);
    }
  }
  v23 = QuadPart;
  v24 = (unsigned int *)((char *)a3 + WORD2(a3[2].QuadPart));
  v102 = 0;
  v25 = (unsigned __int64)a3 + *(unsigned int *)(QuadPart + 360);
  v103 = v25;
  if ( (unsigned __int64)(v24 + 2) > v25 )
  {
LABEL_197:
    *((_QWORD *)a6 + 10) |= 0x400uLL;
    a6[4] = (_DWORD)v24 - (_DWORD)a3;
    LODWORD(v82) = *((unsigned __int16 *)v24 + 7);
    LODWORD(v77) = *v24;
    LODWORD(v71) = *(_DWORD *)(v23 + 360) - 4;
    NtfsRepairLogAddMsg((__int64)a6, 27158, L"%I64x%x%x%x%I64x", (char *)v24 - (char *)a3, v71, v77, v82, *v6);
LABEL_202:
    NtfsRepairClearInUse((__int64)a1, a2, (__int64)a3, a5, (__int64)a6);
    if ( (*(_DWORD *)(QuadPart + 4512) & 0x70) != 0 )
      NtfsMarkQuotaCorrupt((__int64)a1, QuadPart);
    NtfsRepairDeleteObjectIdIndexEntryByFileReference((__int64)a1, v6, (__int64)a6);
    NtfsRepairDeleteReparseIndexEntryByFileReference((__int64)a1, v6, (__int64)a6);
    return;
  }
  while ( *v24 != -1 )
  {
    v26 = v24[1];
    if ( !(_DWORD)v26 )
    {
      *((_QWORD *)a6 + 10) |= 0x800uLL;
      LODWORD(v71) = *((unsigned __int16 *)v24 + 7);
      NtfsRepairLogAddMsg((__int64)a6, 27159, L"%x%x%I64x", *v24, v71, *v6);
      goto LABEL_67;
    }
    if ( v26 != ((v26 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      *((_QWORD *)a6 + 10) |= 0x1000uLL;
      LODWORD(v77) = *((unsigned __int16 *)v24 + 7);
      LODWORD(v71) = *v24;
      NtfsRepairLogAddMsg((__int64)a6, 27160, L"%x%x%x%I64x", v24[1], v71, v77, *v6);
LABEL_67:
      *v24 = -1;
      a6[3] |= 0x1F00u;
      v83 = (__int64)a6;
      v79 = a5;
      v73 = (_DWORD)v24 + *(_DWORD *)(QuadPart + 360) - v103 + 8;
      goto LABEL_70;
    }
    v27 = (char *)v24 + v26 + 4;
    if ( (unsigned __int64)v27 > v25 || (unsigned int)v26 > *(_DWORD *)(v23 + 360) )
    {
      *((_QWORD *)a6 + 10) |= 0x2000uLL;
      LODWORD(v82) = *((unsigned __int16 *)v24 + 7);
      LODWORD(v77) = *v24;
      LODWORD(v71) = v25 - (_DWORD)v24 - 4;
      NtfsRepairLogAddMsg((__int64)a6, 27161, L"%x%x%x%x%I64x", v24[1], v71, v77, v82, *v6);
      v28 = 1;
    }
    else if ( v86 && (unsigned __int64)a3 + a3[3].LowPart > v25 || v27 > (char *)a3 + a3[3].LowPart )
    {
      *((_QWORD *)a6 + 10) |= 0x4000uLL;
      LODWORD(v77) = *(_DWORD *)(v23 + 360);
      LODWORD(v71) = 0;
      NtfsRepairLogAddMsg((__int64)a6, 27162, L"%x%x%x%I64x", a3[3].LowPart, v71, v77, *v6);
      NtfsRepairFirstFreeByte((__int64)a1, a2, a3, a4, *(_DWORD *)(QuadPart + 360), a5, (__int64)a6);
      v28 = 0;
    }
    else
    {
      v28 = 0;
    }
    v86 = 0;
    if ( v28 )
      goto LABEL_67;
    if ( *v24 == 32 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_1C00967C0, 1u);
      *(_DWORD *)(*((_QWORD *)a6 + 5) + 24LL) = 5582;
      *((_QWORD *)a6 + 12) |= 0x80000uLL;
      *(_QWORD *)(a5 + 112) |= 0x60uLL;
      NtfsRepairRedirect((__int64)a1, a5, (__int64 *)a6, 0);
    }
    if ( (unsigned __int8)NtfsVerifyAttributeRecord(a1, a2, v24, a6) )
    {
      v30 = *((_WORD *)v24 + 7);
      if ( v30 < LOWORD(a3[5].LowPart) )
      {
        if ( NtfsCheckInstanceNumber((__int64)v112, v30) )
        {
          if ( (a6[22] & 0x20000) != 0 )
          {
            CcSetDirtyPinnedData(*(PVOID *)(a4 + 16), 0LL);
            a6[3] |= 1u;
            v32 = 0;
          }
          if ( *v24 == 48 && *((_BYTE *)v24 + 9) == v32 )
            ++a6[5];
          if ( v102 == v32 && *v24 == 256 )
          {
            v33 = 2 * *((unsigned __int8 *)v24 + 9);
            String2 = 0LL;
            String2.MaximumLength = v33;
            String2.Length = v33;
            String2.Buffer = (PWCH)((char *)v24 + *((unsigned __int16 *)v24 + 5));
            v34 = RtlEqualUnicodeString(&NtfsEfsName, &String2, 1u);
            v35 = v102;
            if ( v34 )
              v35 = 1;
            v102 = v35;
          }
          v24 = (unsigned int *)((char *)v24 + v24[1]);
          goto LABEL_50;
        }
        *((_QWORD *)a6 + 10) |= 0x200000000uLL;
        LODWORD(v71) = *((unsigned __int16 *)v24 + 7);
        NtfsRepairLogAddMsg((__int64)a6, 27155, L"%x%x%I64x", *v24);
      }
      else
      {
        *((_QWORD *)a6 + 10) |= 0x100000000uLL;
        LODWORD(v77) = LOWORD(a3[5].LowPart);
        LODWORD(v71) = *((unsigned __int16 *)v24 + 7);
        NtfsRepairLogAddMsg((__int64)a6, 27156, L"%x%x%x%I64x", *v24, v71, v77, *v6);
        if ( *(_QWORD *)(a4 + 48) )
          v31 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
        else
          v31 = *(unsigned int *)v6;
        a3[1] = NtfsWriteLog(
                  (__int64)a1,
                  *(_QWORD *)(QuadPart + 48),
                  *(void **)(a4 + 16),
                  0,
                  0LL,
                  0,
                  2,
                  (__int64 *)a3,
                  a3[3].LowPart,
                  v31 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                  0,
                  0,
                  *(_DWORD *)(QuadPart + 360));
      }
    }
    a6[3] |= 0x1F00u;
    NtfsRepairDeleteAttribute((__int64)a1, a2, v29, (_QWORD *)a4, v71, v24, a5, (__int64)a6);
LABEL_50:
    v25 = v103;
    v23 = QuadPart;
    if ( (unsigned __int64)(v24 + 2) > v103 )
      goto LABEL_197;
  }
  LowPart = a3[3].LowPart;
  v37 = v25 - (_DWORD)v24 - 8;
  v104 = v37;
  if ( LowPart + v37 == *(_DWORD *)(v23 + 360) )
  {
    v38 = a2;
    a6[4] = LowPart;
    goto LABEL_179;
  }
  a6[3] |= 0x1F00u;
  *((_QWORD *)a6 + 10) |= 0x4000uLL;
  LODWORD(v77) = *(_DWORD *)(v23 + 360);
  LODWORD(v71) = v37;
  NtfsRepairLogAddMsg((__int64)a6, 27162, L"%x%x%x%I64x", a3[3].LowPart, v71, v77, *v6);
  v83 = (__int64)a6;
  v79 = a5;
  v73 = *(_DWORD *)(QuadPart + 360) - v104;
LABEL_70:
  v38 = a2;
  NtfsRepairFirstFreeByte((__int64)a1, a2, a3, a4, v73, v79, v83);
LABEL_179:
  while ( 2 )
  {
    if ( !NtfsSortFileRecord((__int64)a1, v38, (unsigned __int16 *)a3, a4, a5, (__int64)a6) )
      return;
    v39 = NtfsSortFileNames((__int64)a1, v38, (__int64)a3, a4, a5, (__int64)a6);
    v40 = 0LL;
    if ( !v39 )
      return;
    v41 = 0;
    v42 = (unsigned int *)((char *)a3 + WORD2(a3[2].QuadPart));
    v90 = 0;
    *(_QWORD *)&String2.Length = v42;
    v43 = 0;
    v44 = 0;
    v106 = 0;
    v45 = 0;
    v107 = 0;
    v46 = 0;
    v92 = 0;
    v89 = 0;
    v85 = 0;
    v88 = 0;
    v87 = 0;
    v91 = 0;
    v99 = 0;
    v109 = 0LL;
    v105 = 0LL;
    if ( *v42 != -1 )
    {
      v101 = 0;
      v47 = 0;
      v90 = 0;
      v84 = 0;
      v93 = 0;
      v106 = 0;
      v107 = 0;
      v92 = 0;
      v89 = 0;
      v85 = 0;
      v88 = 0;
      v87 = 0;
      v91 = 0;
      v99 = 0;
      v109 = 0LL;
      v105 = 0LL;
      while ( 1 )
      {
        if ( !v45 && *((_BYTE *)v42 + 8) && *((_QWORD *)v42 + 2) )
        {
          NtfsUpdateGlobalRepairFlags((__int64)v42, (__int64)a6);
          *((_QWORD *)a6 + 10) |= 0x8000uLL;
          v75 = *((_QWORD *)v42 + 2);
          NtfsRepairLogAddMsg((__int64)a6, 27032, L"%x%I64x%x%I64x", *v42);
          NtfsRepairDeleteAttribute((__int64)a1, a2, v48, (_QWORD *)a4, v75, v42, a5, (__int64)a6);
          v44 = v84;
          v43 = v101;
          goto LABEL_135;
        }
        if ( *v42 == 16 )
          break;
        if ( *v42 != 32 )
        {
          if ( *v42 != 48 )
          {
            switch ( *v42 )
            {
              case 0x40u:
                a6[3] &= ~0x800u;
                break;
              case 0x80u:
                v49 = *((_WORD *)v42 + 6);
                if ( !*((_BYTE *)v42 + 9) )
                  v41 = 1;
                v106 = v41;
                if ( v49 < 0 )
                  v46 = 1;
                v107 = v46;
                if ( !v102 )
                  *((_WORD *)v42 + 6) = v49 & 0xBFFF;
                break;
              case 0x90u:
                if ( 2LL * *((unsigned __int8 *)v42 + 9) == 8 )
                {
                  v44 = v84;
                  if ( *(_QWORD *)((char *)v42 + *((unsigned __int16 *)v42 + 5)) == 0x30003300490024LL )
                    v93 = 1;
                  goto LABEL_134;
                }
                break;
              default:
                v44 = v84;
                if ( *v42 == 192 )
                {
                  a6[3] &= ~0x400u;
                  v92 = 1;
                }
                goto LABEL_134;
            }
            goto LABEL_133;
          }
          v50 = v85;
          v51 = (char *)v42 + *((unsigned __int16 *)v42 + 10);
          *(_QWORD *)&String2.Length = v51;
          v52 = v51[65];
          v98 = v52;
          if ( (v52 & 1) != 0 )
          {
            if ( v85 )
            {
              v87 = 1;
            }
            else
            {
              v11 = *(_QWORD *)v51;
              v50 = 1;
              v85 = 1;
              v40 = v51;
              v105 = v51;
              if ( v47 && v109 != v51 )
              {
                if ( *(_QWORD *)v109 == v11 )
                {
                  if ( v51[64] == v109[64] )
                  {
                    v53 = memcmp(v51 + 66, v109 + 66, (unsigned __int8)v109[64]) == 0;
                    v51 = *(char **)&String2.Length;
                    v52 = v98;
                    v40 = *(char **)&String2.Length;
                    v47 = v89;
                    v54 = v99;
                    if ( v53 )
                      v54 = 1;
                    v99 = v54;
                    v50 = 1;
                  }
                  else
                  {
                    v50 = 1;
                  }
                }
                else
                {
                  v91 = 1;
                }
              }
            }
          }
          if ( (v52 & 2) != 0 )
          {
            if ( v47 )
            {
              v88 = 1;
            }
            else
            {
              v10 = *(_QWORD *)v51;
              v89 = 1;
              v109 = v51;
              if ( v50 && v51 != v40 )
              {
                if ( v10 == *(_QWORD *)v40 )
                {
                  if ( v40[64] == v51[64] )
                  {
                    v55 = memcmp(v40 + 66, v51 + 66, 2LL * (unsigned __int8)v51[64]);
                    v56 = v99;
                    if ( !v55 )
                      v56 = 1;
                    v99 = v56;
                  }
                }
                else
                {
                  v91 = 1;
                }
              }
            }
          }
          NtfsRepairTrackFileName(*(unsigned __int8 **)&String2.Length, (__int64)a6);
LABEL_132:
          v43 = v101;
          goto LABEL_133;
        }
        v44 = 1;
        v84 = 1;
LABEL_134:
        ++v43;
        v42 = (unsigned int *)((char *)v42 + v42[1]);
        v101 = v43;
        *(_QWORD *)&String2.Length = v42;
LABEL_135:
        v41 = v106;
        v46 = v107;
        v47 = v89;
        v40 = v105;
        if ( *v42 == -1 )
        {
          v41 = v90;
          v45 = v93;
          goto LABEL_137;
        }
        v45 = v84;
      }
      v90 = 1;
      v57 = *(unsigned int *)((char *)v42 + *((unsigned __int16 *)v42 + 10) + 32);
      v96 = v57;
      if ( !WORD2(v110) && (unsigned int)v110 < 0x10 && (v57 & 6) != 6 )
      {
        *((_QWORD *)a6 + 10) |= 0x10000uLL;
        v58 = v57 | 6;
        LODWORD(v74) = v57 | 6;
        NtfsRepairLogAddMsg((__int64)a6, 27041, L"%x%x%I64x", v57, v74, *v6);
        LODWORD(v81) = v58;
        v96 = v58;
        v42 = *(unsigned int **)&String2.Length;
        NtfsRepairStandardInformationFileAttributes((__int64)a1, a2, a3, *(__int64 *)&String2.Length, a4, v81, a6);
        v43 = v101;
      }
      if ( ((*(_DWORD *)(a5 + 16) & 0x800) == 0 || (*(_BYTE *)(*(_QWORD *)(a5 + 96) + 2LL) & 2) != 0)
        && *(_QWORD *)(QuadPart + 104)
        && v42[4] >= 0x48 )
      {
        NtfsVerifyAndFixSecurityId((_DWORD)a1, a2, (_DWORD)a3, (_DWORD)v42, a4, (__int64)a6);
        goto LABEL_132;
      }
LABEL_133:
      v44 = v84;
      goto LABEL_134;
    }
LABEL_137:
    if ( !a3[4].QuadPart && (!v41 || v43 == 1) )
    {
      *((_QWORD *)a6 + 10) |= (-(__int64)(v41 != 0) & 0x3FFFE0000LL) + 0x20000;
      v66 = v41 != 0 ? 27297 : 27157;
LABEL_201:
      NtfsRepairLogAddMsg((__int64)a6, v66, L"%I64x", *v6);
      goto LABEL_202;
    }
    if ( !v44 )
    {
      if ( v45 )
      {
        if ( (a3[2].QuadPart & 0x2000000000000LL) == 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x40000uLL;
          v59 = *a6;
          NtfsRepairLogAddMsg((__int64)a6, 27001, L"%I64x", *v6);
          NtfsRepairFileRecordFlags((__int64)a1, a2, (__int64)a3, a4, HIWORD(a3[2].QuadPart) | 2, (__int64)a6);
          *a6 = v59 | 2;
        }
      }
      else
      {
        if ( (a3[2].QuadPart & 0x2000000000000LL) != 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x80000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 27110, L"%I64x", *v6);
          v60 = a2;
          NtfsRepairFileRecordFlags((__int64)a1, a2, (__int64)a3, a4, HIWORD(a3[2].QuadPart) & 0xFFFD, (__int64)a6);
        }
        else
        {
          v60 = a2;
        }
        if ( !v106 )
        {
          *((_QWORD *)a6 + 10) |= 0x100000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 27184, L"%I64x", *v6);
          NtfsRepairAddAttribute((__int64)a1, v60, (__int64)a3, a4, v74, v80, (__int64)a6);
        }
      }
    }
    if ( v90 )
    {
      v61 = v96;
      if ( v107 )
      {
        if ( (v96 & 0x200) == 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x200000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 27168, L"%I64x", *v6);
          v62 = v96;
          v61 = v96 | 0x200;
LABEL_156:
          v63 = v62 & 0x4000;
          if ( v102 )
          {
            if ( !v63 )
            {
              *((_QWORD *)a6 + 10) |= 0x800000uLL;
              NtfsRepairLogAddMsg((__int64)a6, 27171, L"%I64x", *v6);
              v61 |= 0x4000u;
            }
          }
          else if ( v63 )
          {
            *((_QWORD *)a6 + 10) |= 0x4000000000uLL;
            NtfsRepairLogAddMsg((__int64)a6, 27270, L"%I64x", *v6);
            v61 &= ~0x4000u;
          }
          if ( v92 )
          {
            if ( (v96 & 0x400) == 0 )
            {
              *((_QWORD *)a6 + 10) |= 0x1000000uLL;
              NtfsRepairLogAddMsg((__int64)a6, 27172, L"%I64x", *v6);
              v61 |= 0x400u;
            }
          }
          else if ( (v96 & 0x400) != 0 )
          {
            *((_QWORD *)a6 + 10) |= 0x2000000uLL;
            NtfsRepairLogAddMsg((__int64)a6, 27173, L"%I64x", *v6);
            v61 &= ~0x400u;
          }
          if ( v96 != v61 )
          {
            LODWORD(v80) = v61;
            NtfsRepairStandardInformationFileAttributes(
              (__int64)a1,
              a2,
              a3,
              (__int64)a3 + WORD2(a3[2].QuadPart),
              a4,
              v80,
              a6);
          }
          goto LABEL_168;
        }
      }
      else if ( (v96 & 0x200) != 0 )
      {
        *((_QWORD *)a6 + 10) |= 0x400000uLL;
        NtfsRepairLogAddMsg((__int64)a6, 27169, L"%I64x", *v6);
        v62 = v96;
        v61 = v96 & 0xFFFFFDFF;
        goto LABEL_156;
      }
      v62 = v96;
      goto LABEL_156;
    }
LABEL_168:
    v64 = 0;
    if ( v91 )
    {
      *((_QWORD *)a6 + 11) |= 0x40000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27175, L"%I64x%I64x%I64x", v10, v11, *v6);
      v64 = 1;
    }
    if ( v87 )
    {
      *((_QWORD *)a6 + 11) |= 0x80000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27174, L"%I64x", *v6);
      v64 = 1;
    }
    if ( v88 )
    {
      *((_QWORD *)a6 + 11) |= 0x100000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27176, L"%I64x", *v6);
      v64 = 1;
    }
    if ( v89 != v85 )
    {
      *((_QWORD *)a6 + 11) |= (-(__int64)(v89 != 0) & 0x200000000LL) + 0x200000000LL;
      NtfsRepairLogAddMsg((__int64)a6, 27179 - (v89 != 0), L"%I64x", *v6);
      v64 = 1;
    }
    if ( v99 )
    {
      *((_QWORD *)a6 + 11) |= 0x800000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 27180, L"%I64x", *v6);
      if ( v64 )
        goto LABEL_183;
      v38 = a2;
      LOBYTE(v82) = 3;
      NtfsRepairSetFileNameFlags((__int64)a1, a2, a3, (__int64)(v109 - 24), (_QWORD *)a4, a6, v82);
      NtfsRepairDeleteAttribute((__int64)a1, a2, v65, (_QWORD *)a4, v76, (unsigned int *)v105 - 6, a5, (__int64)a6);
      continue;
    }
    break;
  }
  if ( v64 )
  {
LABEL_183:
    v67 = (_QWORD *)a4;
    v68 = a2;
    NtfsRepairClearAllFileNameFlags((int)a1, a2, (__int64)a3, a4, (__int64)a6);
    v69 = a5;
    if ( NtfsSortFileRecord((__int64)a1, a2, (unsigned __int16 *)a3, a4, a5, (__int64)a6) )
      goto LABEL_186;
  }
  else
  {
    v68 = a2;
    v69 = a5;
    v67 = (_QWORD *)a4;
LABEL_186:
    if ( (*(_DWORD *)(v69 + 16) & 0x800) == 0 || (*(_BYTE *)(*(_QWORD *)(v69 + 96) + 2LL) & 2) != 0 )
    {
      if ( !NtfsVerifyAndFixAllocationsForBadFRS((__int64)a1, (__int64)a3, v69, (__int64)a6) )
        return;
      NtfsVerifyAndFixFileNamesInIndices(a1, v68, (__int64)a3, v67, v69, (__int64)a6);
    }
    v70 = a6[3];
    if ( (v70 & 0x100) != 0 && (*(_DWORD *)(QuadPart + 4512) & 0x70) != 0 )
    {
      NtfsMarkQuotaCorrupt((__int64)a1, QuadPart);
      v70 = a6[3];
    }
    if ( (v70 & 0x400) != 0 )
    {
      NtfsRepairDeleteReparseIndexEntryByFileReference((__int64)a1, v6, (__int64)a6);
      v70 = a6[3];
    }
    if ( (v70 & 0x800) != 0 )
      NtfsRepairDeleteObjectIdIndexEntryByFileReference((__int64)a1, v6, (__int64)a6);
  }
}
