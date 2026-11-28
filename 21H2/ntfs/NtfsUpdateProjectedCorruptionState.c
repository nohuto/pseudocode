/*
 * XREFs of NtfsUpdateProjectedCorruptionState @ 0x1C01AAE00
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x1C0031014 (NtfsSetVolumeInformationFlags.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C016B4A0 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1C01FD4F4 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01FDE28 (NtfsCorruptLogPutRecord.c)
 * Callees:
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C01ACEF0 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C01B60BC (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsComputeCorruptionActionState @ 0x1C0203770 (NtfsComputeCorruptionActionState.c)
 */

void __fastcall NtfsUpdateProjectedCorruptionState(__int64 a1, __int64 a2)
{
  char v3; // r15
  char v4; // r13
  struct _ERESOURCE *v5; // r12
  unsigned int v6; // edi
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // edx
  int v13; // r8d
  int v14; // r9d
  int v15; // esi
  int v16; // r8d
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // ebx
  unsigned int v21; // eax
  int v22; // eax
  __int64 v23; // rcx
  int v24; // eax
  unsigned int v25; // ebx
  unsigned int v26; // ebx
  unsigned int v27; // ebx
  __int16 v28; // [rsp+20h] [rbp-48h]
  __int64 v29; // [rsp+20h] [rbp-48h]

  v3 = 0;
  v4 = 0;
  v28 = 0;
  v5 = (struct _ERESOURCE *)(a2 + 6848);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6848)) )
  {
    ExAcquireResourceExclusiveLite(v5, 1u);
    v3 = 1;
    HIBYTE(v28) = 1;
  }
  v6 = *(_DWORD *)(a2 + 6960);
  v7 = *(unsigned int *)(a2 + 6964);
  v8 = *(unsigned int *)(a2 + 4);
  v9 = *(_DWORD *)(a2 + 4) & 0x8000823;
  if ( (_DWORD)v9 != 1 || (v8 & 0x12000004) != 0x10000000 )
  {
    v10 = 0;
    goto LABEL_5;
  }
  v10 = *(_DWORD *)(a2 + 6956);
  v24 = *(_DWORD *)(a2 + 6952);
  if ( (v24 & 0x1000) != 0 && (v10 & 0xE) != 0 )
  {
    v25 = v10 & 0xFFFFFFF1;
    goto LABEL_36;
  }
  if ( (v24 & 0x8000) != 0 && (v10 & 8) != 0 )
  {
    v26 = v10 & 0xFFFFFFF7;
    if ( (v26 & 7) == 0 )
      v26 &= ~0x10u;
    v10 = v26 | 4;
    if ( (v10 & 7) != 0 )
      v10 |= 0x10u;
  }
  if ( (v24 & 0x4000) != 0 && (v10 & 4) != 0 )
  {
    v27 = v10 & 0xFFFFFFFB;
    if ( (v27 & 7) == 0 )
      v27 &= ~0x10u;
    v10 = v27 | 1;
    if ( (v10 & 7) != 0 )
      v10 |= 0x10u;
  }
  if ( (v24 & 0x2000) != 0 && (v10 & 2) != 0 )
  {
    v25 = v10 & 0xFFFFFFFD;
LABEL_36:
    if ( (v25 & 7) == 0 )
      v25 &= ~0x10u;
    v10 = v25 | 1;
    if ( (v10 & 7) != 0 )
      v10 |= 0x10u;
  }
LABEL_5:
  if ( v10 != v6 )
  {
    *(_DWORD *)(a2 + 6960) = v10;
    v11 = NtfsComputeCorruptionActionState(v10, v8, v9, v7, v28);
    if ( v11 != v14 )
    {
      *(_DWORD *)(a2 + 6964) = v11;
      if ( v13 == 1 && (v12 & 0x12000004) == 0x10000000 )
        NtfsSendVolumeCorruptionActionEvent(a1, a2);
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
    {
      v6 &= 0xFFFFFFFC;
      if ( (v6 & 7) == 0 )
        v6 &= ~0x10u;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
    {
      v10 &= 0xFFFFFFFC;
      if ( (v10 & 7) == 0 )
        v10 &= ~0x10u;
    }
    if ( v10 != v6 )
    {
      ExAcquireResourceExclusiveLite(&stru_1C0097060, 1u);
      v4 = 1;
      LOBYTE(v29) = 1;
      v15 = dword_1C00970E0;
      v16 = dword_1C00970D0 - ((v6 >> 2) & 1);
      v17 = dword_1C00970D4 - ((v6 >> 3) & 1);
      dword_1C00970C8 = dword_1C00970C8 - (v6 & 1) + (v10 & 1);
      dword_1C00970CC = dword_1C00970CC - ((v6 >> 1) & 1) + ((v10 >> 1) & 1);
      v18 = v16 + ((v10 >> 2) & 1);
      dword_1C00970D0 = v16 + ((v10 >> 2) & 1);
      v19 = (unsigned int)v17 + ((v10 >> 3) & 1);
      dword_1C00970D4 = v17 + ((v10 >> 3) & 1);
      v20 = dword_1C00970D8 - ((v6 >> 4) & 1) + ((v10 >> 4) & 1);
      dword_1C00970D8 = v20;
      v21 = dword_1C00970C8 != 0;
      if ( dword_1C00970CC )
        v21 |= 2u;
      if ( (_DWORD)v18 )
        v21 |= 4u;
      if ( (_DWORD)v19 )
        v21 |= 8u;
      if ( v20 )
        v21 |= 0x10u;
      if ( v21 != dword_1C00970DC )
      {
        dword_1C00970DC = v21;
        v22 = NtfsComputeCorruptionActionState(v21, v18, v19, v17, v29);
        if ( v22 != v15 )
        {
          dword_1C00970E0 = v22;
          if ( !dword_1C00970F0 )
            NtfsSendGlobalCorruptionActionEvent(v23);
        }
      }
    }
  }
  if ( v4 )
    ExReleaseResourceLite(&stru_1C0097060);
  if ( v3 )
    ExReleaseResourceLite(v5);
}
