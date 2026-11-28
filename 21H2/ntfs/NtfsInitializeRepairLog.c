/*
 * XREFs of NtfsInitializeRepairLog @ 0x1C01903EC
 * Callers:
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C0002D60 (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CB20 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsIncrementCleanupCounts @ 0x1C00151C4 (NtfsIncrementCleanupCounts.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C002F1DC (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     NtfsRepairUpdateVcbRepairFlags @ 0x1C00338DC (NtfsRepairUpdateVcbRepairFlags.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00DB4F4 (NtfsConvertToNonresident.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteFile @ 0x1C00EB8A0 (NtfsDeleteFile.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateLcb @ 0x1C0101FE0 (NtfsCreateLcb.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0121DC0 (NtfsCreateAttributeWithValue.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C01406A4 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsMapAttributeValue @ 0x1C014F3C8 (NtfsMapAttributeValue.c)
 *     NtfsInitializeDirectory @ 0x1C018F300 (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191014 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C0193720 (NtOfsCreateAttributeEx.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsInitializeRepairLog(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rsi
  __int64 v6; // r14
  unsigned __int8 v7; // r15
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r13
  __int64 v11; // rcx
  int v12; // r9d
  __int64 v13; // rax
  char v14; // di
  int v15; // eax
  __int64 v16; // rcx
  __int64 *v17; // rdi
  __int64 v18; // rcx
  int v19; // r9d
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  char v21; // di
  int v22; // eax
  PSLIST_ENTRY Scb; // rdi
  unsigned int Next; // r8d
  __int64 v25; // rdx
  char v26; // al
  size_t Size; // [rsp+38h] [rbp-110h]
  char v28[8]; // [rsp+50h] [rbp-F8h] BYREF
  __int64 *v29; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v30; // [rsp+60h] [rbp-E8h] BYREF
  unsigned int v31; // [rsp+68h] [rbp-E0h] BYREF
  ACCESS_MASK AccessMask; // [rsp+6Ch] [rbp-DCh] BYREF
  PVOID Bcb; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v34; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+80h] [rbp-C8h]
  __int64 v36; // [rsp+88h] [rbp-C0h]
  const void *v37[2]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v38[12]; // [rsp+A0h] [rbp-A8h] BYREF
  __int128 v39; // [rsp+100h] [rbp-48h]
  char v41; // [rsp+168h] [rbp+20h] BYREF

  AccessMask = -1073741824;
  v5 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v6 = 0LL;
  v34 = 0LL;
  v29 = &v30;
  Bcb = 0LL;
  v28[0] = 1;
  v7 = 0;
  v39 = 0LL;
  v30 = 1LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    NtfsRepairUpdateVcbRepairFlags(a1, 0, (__int64)&v30);
    v7 = 1;
  }
  memset(v38, 0, 0x58uLL);
  if ( !v7 )
  {
    v8 = NtfsInitializeFileInDirectory(a1, 0, 0, 0, 0, 0, 0);
    if ( v8 )
    {
      v37[0] = (const void *)0x20000;
      v37[1] = &word_1C0068F00;
      v41 = 0;
      NtfsCreateScb(a1, v8, 128, v37, 0, 0LL, &v41);
      NtfsDeleteFile(a1, v8, *(_QWORD *)(a2 + 96), v28, 0LL, 0LL);
      NtfsTeardownStructures(a1, v8, 0LL, 0, 0LL);
    }
  }
  v10 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, v7 ^ 1u, 0);
  v36 = v10;
  if ( v10 )
  {
    NtfsInitializeDirectory(a1, (_QWORD *)v10, 0LL, v7, &v34);
    v6 = v34;
    if ( v34 )
    {
      if ( NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v38) )
      {
        NtfsUpdateScbFromAttribute(a1, v6, v38[0], v12);
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v6 + 264), v6, (struct _CC_FILE_SIZES *)(v6 + 24));
      }
      NtfsCleanupAttributeContext(v11, v38);
      memset(v38, 0, 0x58uLL);
      v13 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, v7 ^ 1u, 0);
      v5 = v13;
      v35 = v13;
      if ( v13 )
      {
        if ( v7 )
        {
LABEL_18:
          v17 = (__int64 *)(a2 + 168);
          NtOfsCreateAttributeEx(a1, v7 + 1, 1, a2 + 168);
          if ( !v7 )
          {
            v18 = *v17;
            if ( *v17 )
            {
              if ( (*(_DWORD *)(v18 + 184) & 8) != 0 )
              {
                if ( !NtfsLookupInFileRecord(
                        a1,
                        *(_QWORD *)(v18 + 168),
                        (_DWORD *)(*(_QWORD *)(v18 + 168) + 8LL),
                        *(_DWORD *)(v18 + 240),
                        (PCUNICODE_STRING)(v18 + 248),
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v38)
                  && (*(_DWORD *)(*v17 + 496) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    a1,
                    2,
                    4597072,
                    v19,
                    *(_QWORD *)(*v17 + 168) + 8LL,
                    *(_QWORD *)(*v17 + 168),
                    0);
                  NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900462550LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4597072LL);
                  NtfsRaiseStatusInternal(
                    a1,
                    -1073741566,
                    *(_QWORD *)(*v17 + 168) + 8,
                    *(_QWORD *)(*v17 + 168),
                    4597072LL);
                }
                NtfsConvertToNonresident(a1, *(_QWORD *)(*v17 + 168), v38[0], 0, 0LL);
              }
            }
          }
          FileObjectGenericMapping = IoGetFileObjectGenericMapping();
          RtlMapGenericMask(&AccessMask, FileObjectGenericMapping);
          v9 = *v17;
          if ( *v17 )
          {
            IoSetShareAccess(AccessMask, 1u, *(PFILE_OBJECT *)(v9 + 264), (PSHARE_ACCESS)(v9 + 212));
            NtfsCreateLcb(a1, v6, v5, &NtfsRepairName, 0, 0LL);
            v9 = *v17;
            if ( *v17 )
              NtfsIncrementCleanupCounts(v9, 0LL, 0, 0);
          }
          goto LABEL_49;
        }
        v41 = NtfsLookupInFileRecord(
                a1,
                v13,
                (_DWORD *)(v13 + 8),
                128,
                (PCUNICODE_STRING)&NtfsRepairConfigName,
                0LL,
                0,
                0LL,
                0,
                (__int64)v38);
        if ( v41 )
        {
          v31 = 0;
          v21 = *(_BYTE *)(v38[0] + 8);
          NtfsMapAttributeValue(a1, v5, (PVOID *)&v29, &v31, &Bcb, v38);
          if ( v31 < 8 )
          {
            v14 = 1;
            v29 = &v30;
            v22 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, 1, a3);
            v16 = (__int64)v29;
            *((_DWORD *)v29 + 1) = v22;
          }
          else if ( NtfsRepairUpdateVcbRepairFlags(a1, a3, (__int64)v29) || v21 )
          {
            v14 = 1;
            v16 = *v29;
            v30 = *v29;
            v29 = &v30;
          }
          else
          {
            v14 = 0;
          }
          if ( v38[2] )
          {
            v16 = (__int64)Bcb;
            if ( !Bcb )
              goto LABEL_14;
            CcUnpinData(Bcb);
          }
          else
          {
            v38[2] = (__int64)Bcb;
          }
          Bcb = 0LL;
        }
        else
        {
          v14 = 1;
          v15 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, 1, a3);
          v16 = (__int64)v29;
          *((_DWORD *)v29 + 1) = v15;
        }
LABEL_14:
        if ( v14 )
        {
          if ( v41 )
          {
            if ( *(_BYTE *)(v38[0] + 8) )
            {
              Scb = NtfsCreateScb(a1, v5, 128, &NtfsRepairConfigName, 0, 0LL, 0LL);
              do
              {
                NtfsDeleteAttributeRecord(a1, v5, 7, (__int64)v38);
                Next = (unsigned int)Scb[15].Next;
                v25 = *((_QWORD *)&Scb[10].Next + 1);
                if ( v38[5] )
                {
                  LODWORD(Size) = 0;
                  v26 = NtfsLookupExternalAttribute(
                          a1,
                          v25,
                          Next,
                          (PCUNICODE_STRING)(&Scb[15].Next + 1),
                          0LL,
                          0,
                          0LL,
                          Size,
                          (__int64)v38);
                }
                else
                {
                  v26 = NtfsLookupInFileRecord(
                          a1,
                          v25,
                          0LL,
                          Next,
                          (PCUNICODE_STRING)(&Scb[15].Next + 1),
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v38);
                }
              }
              while ( v26 );
            }
            else
            {
              NtfsDeleteAttributeRecord(a1, v5, 7, (__int64)v38);
            }
          }
          NtfsCleanupAttributeContext(v16, v38);
          memset(v38, 0, 0x58uLL);
          NtfsCreateAttributeWithValue(
            a1,
            v5,
            0x80u,
            (UNICODE_STRING *)&NtfsRepairConfigName,
            v29,
            8u,
            0,
            0LL,
            1,
            (PVOID *)v38);
        }
        NtfsCleanupAttributeContext(v16, v38);
        memset(v38, 0, 0x58uLL);
        goto LABEL_18;
      }
    }
  }
LABEL_49:
  NtfsCleanupAttributeContext(v9, v38);
  if ( v5 )
    NtfsReleaseFcbEx(a1, v5, 0);
  if ( v6 )
  {
    NtfsDeleteInternalAttributeStream(a1, v6, 1, 0);
  }
  else if ( v10 )
  {
    NtfsTeardownStructures(a1, v10, 0LL, 0, 0LL);
  }
}
