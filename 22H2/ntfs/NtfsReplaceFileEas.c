/*
 * XREFs of NtfsReplaceFileEas @ 0x1C0107A44
 * Callers:
 *     NtfsCommonSetEa @ 0x1C01071D0 (NtfsCommonSetEa.c)
 *     NtfsAddEa @ 0x1C0107814 (NtfsAddEa.c)
 *     NtfsPurgeKernelEA @ 0x1C0140B40 (NtfsPurgeKernelEA.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00E26A8 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C0123B80 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C0123FB0 (NtfsChangeAttributeValue.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0131E10 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0140EB0 (NtfsPostUsnChangeWithOverrideOption.c)
 */

void __fastcall NtfsReplaceFileEas(__int64 a1, __int64 a2, int *a3, char a4)
{
  __int64 Scb; // rdi
  char v9; // si
  char v10; // al
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rcx
  int v14; // eax
  int v15; // ecx
  unsigned int v16; // edx
  unsigned int v17; // eax
  unsigned __int16 v18; // cx
  unsigned __int16 v19; // ax
  int v20; // r8d
  int v21; // r10d
  int v22; // r9d
  int v23; // r8d
  unsigned int v24; // eax
  int *v25; // r10
  int v26; // eax
  _QWORD *v27; // rcx
  int v28; // ecx
  _QWORD *v29; // r8
  __int64 v30; // r9
  bool v31; // zf
  __int64 *v32; // rsi
  int v33; // r8d
  __int64 *v34; // r9
  __int64 v35; // rcx
  signed __int64 v36; // r10
  bool v37; // zf
  signed __int64 v38; // r11
  int v39; // [rsp+28h] [rbp-D0h]
  int v40; // [rsp+28h] [rbp-D0h]
  int v41; // [rsp+30h] [rbp-C8h]
  int v42; // [rsp+30h] [rbp-C8h]
  int v43; // [rsp+38h] [rbp-C0h]
  int v44; // [rsp+38h] [rbp-C0h]
  int v45; // [rsp+40h] [rbp-B8h]
  int v46; // [rsp+40h] [rbp-B8h]
  char v47; // [rsp+50h] [rbp-A8h]
  __int64 v48; // [rsp+58h] [rbp-A0h]
  _WORD v49[2]; // [rsp+60h] [rbp-98h] BYREF
  int v50; // [rsp+64h] [rbp-94h]
  _QWORD v51[12]; // [rsp+70h] [rbp-88h] BYREF
  char v52; // [rsp+110h] [rbp+18h]

  Scb = 0LL;
  v48 = 0LL;
  v9 = 0;
  v47 = 0;
  v52 = 0;
  v49[0] = *(_WORD *)a3;
  v50 = a3[2];
  v49[1] = *((_WORD *)a3 + 2);
  memset(v51, 0, 0x58uLL);
  v10 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0xD0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v51);
  v11 = (unsigned int)a3[2];
  if ( v10 )
  {
    if ( (_DWORD)v11 )
    {
      LOBYTE(v45) = 0;
      LOBYTE(v43) = 0;
      LOBYTE(v41) = 1;
      LOBYTE(v39) = 1;
      NtfsChangeAttributeValue(a1, a2, 0LL, v49, 8, v39, v41, v43, v45, v51);
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, a2, 7, (__int64)v51);
    }
  }
  else
  {
    if ( !(_DWORD)v11 )
      goto LABEL_3;
    NtfsCleanupAttributeContext(v11, v51);
    memset(v51, 0, 0x58uLL);
    LOBYTE(v45) = 1;
    LOWORD(v41) = 0;
    NtfsCreateAttributeWithValue(a1, a2, 208LL, 0LL, v49, 8, v41, 0LL, v45, v51);
  }
  v9 = 1;
LABEL_3:
  if ( v51[2] )
  {
    CcUnpinData((PVOID)v51[2]);
    v51[2] = 0LL;
  }
  if ( v51[5] )
  {
    CcUnpinData((PVOID)v51[5]);
    v51[5] = 0LL;
  }
  if ( v51[9] )
  {
    CcUnpinData((PVOID)v51[9]);
    v51[9] = 0LL;
  }
  memset(v51, 0, 0x58uLL);
  v12 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0xE0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v51);
  v13 = (unsigned int)a3[2];
  if ( v12 )
  {
    if ( (_DWORD)v13 )
    {
      LOBYTE(v46) = 0;
      LOBYTE(v44) = 0;
      LOBYTE(v42) = 1;
      LOBYTE(v40) = 1;
      NtfsChangeAttributeValue(a1, a2, 0LL, *((_QWORD *)a3 + 2), v13, v40, v42, v44, v46, v51);
      goto LABEL_35;
    }
    if ( *(_BYTE *)(v51[0] + 8LL) )
    {
      Scb = NtfsCreateScb(a1, a2, 224, (unsigned int)&NtfsEmptyString, 0, 0LL, 0LL);
      v48 = Scb;
      NtfsAcquireExclusiveScbEx(a1, Scb, 0);
      v47 = 1;
    }
    NtfsDeleteAttributeRecord(a1, a2, 7, (__int64)v51);
    if ( !v47 )
      goto LABEL_35;
    v25 = (int *)(Scb + 184);
    v26 = *(_DWORD *)(Scb + 184);
    if ( (v26 & 0x20000) != 0 && *(__int64 *)(Scb + 24) > 0 )
    {
      v27 = (_QWORD *)(Scb + 448);
      if ( *(__int64 *)(Scb + 448) > 0 )
      {
        if ( (v26 & 0x200) != 0 )
          Scb = v48;
        *v27 = 0LL;
      }
    }
    *(_QWORD *)(Scb + 24) = 0LL;
    v28 = *v25;
    if ( (*v25 & 0x200) != 0 )
    {
      v28 = *v25;
      Scb = v48;
    }
    if ( (v28 & 0x20000) == 0 )
    {
LABEL_68:
      v32 = (__int64 *)(Scb + 40);
      *(_QWORD *)(Scb + 40) = 0LL;
      v33 = *v25;
      if ( (*v25 & 0x20000) == 0 || *(__int64 *)(Scb + 32) >= 0 )
        goto LABEL_91;
      v34 = (__int64 *)(Scb + 448);
      v35 = 0LL;
      if ( *(__int64 *)(Scb + 448) <= 0 )
        v35 = *(_QWORD *)(Scb + 448);
      if ( v35 <= 0 )
        goto LABEL_91;
      if ( (v33 & 0x200) != 0 )
      {
        v33 = *v25;
        Scb = v48;
      }
      if ( (v33 & 0x20000) != 0 )
      {
        v36 = *v34;
        if ( *v34 < v35 )
        {
          v37 = (v33 & 0x200) == 0;
          goto LABEL_87;
        }
        if ( *v32 > v35 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(Scb + 272) + 16LL) && v35 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v38 = (v35 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v38 < v36 )
            {
              if ( (v33 & 0x200) != 0 )
                Scb = v48;
              *v34 = v38;
            }
            goto LABEL_90;
          }
          if ( (v33 & 0x200) == 0 )
            goto LABEL_89;
          v37 = v36 == v35;
LABEL_87:
          if ( !v37 )
            Scb = v48;
LABEL_89:
          *v34 = v35;
        }
      }
LABEL_90:
      *v32 = v35;
LABEL_91:
      *(_QWORD *)(Scb + 32) = 0LL;
      *(_DWORD *)(Scb + 496) |= 0x40u;
      goto LABEL_35;
    }
    v29 = (_QWORD *)(Scb + 448);
    v30 = *(_QWORD *)(Scb + 448);
    if ( v30 >= 0 )
    {
      if ( *(__int64 *)(Scb + 40) <= 0 )
        goto LABEL_68;
      if ( !*(_QWORD *)(*(_QWORD *)(Scb + 272) + 16LL) )
      {
        if ( (v28 & 0x200) == 0 )
        {
LABEL_67:
          *v29 = 0LL;
          goto LABEL_68;
        }
        v31 = v30 == 0;
LABEL_65:
        if ( !v31 )
          Scb = v48;
        goto LABEL_67;
      }
      if ( v30 <= 0 )
        goto LABEL_68;
    }
    v31 = (v28 & 0x200) == 0;
    goto LABEL_65;
  }
  if ( !(_DWORD)v13 )
    goto LABEL_11;
  NtfsCleanupAttributeContext(v13, v51);
  memset(v51, 0, 0x58uLL);
  LOBYTE(v46) = 1;
  LOWORD(v42) = 0;
  NtfsCreateAttributeWithValue(a1, a2, 224LL, 0LL, *((_QWORD *)a3 + 2), a3[2], v42, 0LL, v46, v51);
LABEL_35:
  v9 = 1;
LABEL_11:
  if ( !v9 )
    goto LABEL_97;
  ++*(_WORD *)(a2 + 34);
  v14 = *(_DWORD *)(a2 + 176);
  v15 = v14 & 0x40000;
  if ( a3[2] )
  {
    if ( v15 )
      goto LABEL_14;
    v24 = v14 | 0x40000;
    goto LABEL_42;
  }
  if ( v15 )
  {
    v24 = v14 & 0xFFFBFFFF;
LABEL_42:
    *(_DWORD *)(a2 + 176) = v24;
    *(_DWORD *)(a2 + 184) |= 4u;
    v52 = 1;
    Scb = v48;
  }
LABEL_14:
  if ( (*(_DWORD *)(a2 + 176) & 0x400) == 0 )
  {
    v16 = *a3;
    if ( *a3 )
    {
      v17 = a3[2];
      if ( v17 < v16 || v17 - v16 > 0xFFFF )
        v18 = 0;
      else
        v18 = *((_WORD *)a3 + 4) - v16;
      v19 = *(_WORD *)(a2 + 182);
      v20 = v19;
      if ( v19 <= 4u )
        v20 = 4;
      v21 = *(unsigned __int16 *)(a2 + 180);
      v22 = v20 + v21;
      v23 = v18;
      if ( v18 <= 4u )
        v23 = 4;
      if ( (_WORD)v21 != (_WORD)v16 || v19 != v18 )
      {
        *(_WORD *)(a2 + 180) = v16;
        *(_WORD *)(a2 + 182) = v18;
      }
      if ( v16 + v23 == v22 )
        goto LABEL_27;
    }
    else
    {
      if ( !*(_WORD *)(a2 + 180) )
        goto LABEL_27;
      *(_DWORD *)(a2 + 180) = 0;
    }
    *(_DWORD *)(a2 + 184) |= 0x80u;
  }
LABEL_27:
  if ( v52 )
    NtfsUpdateStandardInformation(a1, a2, 0LL);
  if ( (a4 & 1) != 0 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 1024, 0, 0LL, 0LL, 0LL);
  if ( (a4 & 4) != 0 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    *(_DWORD *)(a2 + 4) &= ~0x10000000u;
    *(_DWORD *)(a2 + 4) |= 0x20000000u;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  }
LABEL_97:
  if ( v47 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(Scb + 168), 0);
  if ( v51[2] )
  {
    CcUnpinData((PVOID)v51[2]);
    v51[2] = 0LL;
  }
  if ( v51[5] )
  {
    CcUnpinData((PVOID)v51[5]);
    v51[5] = 0LL;
  }
  if ( v51[9] )
    CcUnpinData((PVOID)v51[9]);
}
