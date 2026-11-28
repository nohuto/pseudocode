/*
 * XREFs of NtfsPinMftRecord @ 0x1C011AC5C
 * Callers:
 *     NtfsDeallocateMftRecord @ 0x1C011810C (NtfsDeallocateMftRecord.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsCloneFileRecord @ 0x1C017C5F8 (NtfsCloneFileRecord.c)
 *     PinMftRecordForRestart @ 0x1C017E544 (PinMftRecordForRestart.c)
 *     NtfsInitializeDirectory @ 0x1C018F300 (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191014 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateIndex @ 0x1C0195730 (NtOfsCreateIndex.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01EFC70 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0202F34 (NtfsBuildNormalizedName2.c)
 *     NtfsLookupLcnWorker @ 0x1C021BA60 (NtfsLookupLcnWorker.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C02454F0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0246460 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C02484CC (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C024A28C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C024B0D4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_3162921272__private_IsEnabledDeviceUsage @ 0x1C00355A4 (Feature_3162921272__private_IsEnabledDeviceUsage.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinStream @ 0x1C0119910 (NtfsPinStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsPinMftRecord(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        char a4,
        PVOID *Bcb,
        PVOID *Buffer,
        LARGE_INTEGER FileOffset)
{
  LARGE_INTEGER v11; // r10
  LONGLONG v12; // r11
  __int64 v13; // r14
  LARGE_INTEGER v14; // rax
  LARGE_INTEGER *v15; // rdx
  LARGE_INTEGER v16; // rcx
  char v17; // r9
  unsigned int IsEnabledDeviceUsage; // eax
  int v19; // ecx
  int v20; // edx
  __int64 v21; // rdi
  void *v22; // rcx
  _OWORD *v23; // rax
  _DWORD *v24; // rdi
  char v25; // al
  bool v26; // cf

  v11.QuadPart = (*a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492);
  if ( FileOffset.QuadPart )
    *(_QWORD *)FileOffset.QuadPart = v11.QuadPart;
  v12 = *(unsigned int *)(a2 + 360);
  FileOffset = v11;
  v13 = *(_QWORD *)(a2 + 48);
  if ( v11.QuadPart < 0
    || (v14 = *(LARGE_INTEGER *)(v13 + 24), v11.QuadPart > v14.QuadPart)
    || (v15 = *(LARGE_INTEGER **)(v13 + 176), v16 = v15[978], v11.QuadPart > v16.QuadPart)
    || v12 > v14.QuadPart - v11.QuadPart
    || v12 > v16.QuadPart - v11.QuadPart )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329396, a4, *(_QWORD *)(v13 + 168) + 8LL, *(_QWORD *)(v13 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x64000506B4LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329396LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v13 + 168) + 8, *(_QWORD *)(v13 + 168), 329396LL);
  }
  if ( (*(_DWORD *)(v13 + 496) & 1) != 0 )
    FileOffset.QuadPart = v11.QuadPart - v15[244].QuadPart;
  if ( !CcPinRead(*(PFILE_OBJECT *)(v13 + 264), &FileOffset, v12, *(_DWORD *)(a1 + 12) & 1, Bcb, Buffer) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329422LL);
  if ( !a4 && *(_DWORD *)*Buffer != FileSignature )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1508223, v17, (__int64)a3, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1360017037FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1508223LL);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)a3, 0, 1508223LL);
  }
  IsEnabledDeviceUsage = Feature_3162921272__private_IsEnabledDeviceUsage();
  if ( !IsEnabledDeviceUsage && *(_DWORD *)(a2 + 256) )
  {
    v19 = *(_DWORD *)a3;
    v20 = *(_DWORD *)(a1 + 288);
    if ( v20 == 1 )
      goto LABEL_22;
    if ( *(_DWORD *)(a1 + 288) == 2 )
      goto LABEL_45;
    if ( *(_DWORD *)(a1 + 288) == 3 )
      goto LABEL_46;
    if ( *(_DWORD *)(a1 + 288) != 4 )
    {
LABEL_23:
      v21 = 0LL;
      goto LABEL_24;
    }
    v21 = a1 + 344;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 344) + 44LL) != v19 )
    {
LABEL_46:
      v21 = a1 + 328;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 328) + 44LL) != v19 )
      {
LABEL_45:
        v21 = a1 + 312;
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 312) + 44LL) != v19 )
        {
LABEL_22:
          v21 = a1 + 296;
          if ( *(_DWORD *)(*(_QWORD *)(a1 + 296) + 44LL) != v19 )
            goto LABEL_23;
        }
      }
    }
LABEL_24:
    if ( v21 )
    {
      v22 = *(void **)(v21 + 8);
      if ( v22 )
      {
        CcUnpinData(v22);
        *(_QWORD *)(v21 + 8) = 0LL;
        v20 = *(_DWORD *)(a1 + 288);
      }
      *(_DWORD *)(a1 + 288) = v20 - 1;
      v23 = (_OWORD *)(16LL * (unsigned int)(v20 - 1) + a1 + 296);
      if ( v23 != (_OWORD *)v21 )
        *(_OWORD *)v21 = *v23;
    }
    v24 = *Buffer;
    v25 = *(_BYTE *)(a1 + 28);
    v26 = v25 == 3;
    LOBYTE(IsEnabledDeviceUsage) = v25 - 3;
    if ( !v26 && (_BYTE)IsEnabledDeviceUsage != 1 && *(_DWORD *)(a1 + 288) < 4u )
    {
      IsEnabledDeviceUsage = *((unsigned __int16 *)v24 + 10);
      if ( IsEnabledDeviceUsage > ((2 * (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL) >> 9) + 51) & 0xFFFFFFF8) )
      {
        IsEnabledDeviceUsage = *(_DWORD *)a3;
        if ( v24[11] == *(_DWORD *)a3 )
        {
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = CcRemapBcb(*Bcb);
          IsEnabledDeviceUsage = 2 * *(_DWORD *)(a1 + 288);
          *(_QWORD *)(a1 + 16LL * (unsigned int)(*(_DWORD *)(a1 + 288))++ + 296) = v24;
        }
      }
    }
  }
  return IsEnabledDeviceUsage;
}
