/*
 * XREFs of NtfsReplaceFileEas @ 0x1C0140A98
 * Callers:
 *     NtfsCommonSetEa @ 0x1C013F670 (NtfsCommonSetEa.c)
 *     NtfsAddEa @ 0x1C0140868 (NtfsAddEa.c)
 *     NtfsPurgeKernelEA @ 0x1C0143AD0 (NtfsPurgeKernelEA.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C00ECFF0 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0121DC0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 */

void __fastcall NtfsReplaceFileEas(__int64 a1, __int64 a2, int *a3, char a4)
{
  PSLIST_ENTRY Scb; // rdi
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
  _SLIST_ENTRY *v27; // rcx
  int v28; // ecx
  _SLIST_ENTRY *v29; // r8
  __int64 v30; // r9
  bool v31; // zf
  __int64 *v32; // rsi
  int v33; // r8d
  __int64 *v34; // r9
  __int64 Next; // rcx
  signed __int64 v36; // r10
  bool v37; // zf
  signed __int64 v38; // r11
  char v39; // [rsp+50h] [rbp-A8h]
  _SLIST_ENTRY *v40; // [rsp+58h] [rbp-A0h]
  _WORD v41[2]; // [rsp+60h] [rbp-98h] BYREF
  int v42; // [rsp+64h] [rbp-94h]
  PVOID v43[12]; // [rsp+70h] [rbp-88h] BYREF
  char v44; // [rsp+110h] [rbp+18h]

  Scb = 0LL;
  v40 = 0LL;
  v9 = 0;
  v39 = 0;
  v44 = 0;
  v41[0] = *(_WORD *)a3;
  v42 = a3[2];
  v41[1] = *((_WORD *)a3 + 2);
  memset(v43, 0, 0x58uLL);
  v10 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v43);
  v11 = (unsigned int)a3[2];
  if ( v10 )
  {
    if ( (_DWORD)v11 )
      NtfsChangeAttributeValue(a1, a2, 0, (char *)v41, 8u, 1, 1, 0, 0, (__int64 *)v43);
    else
      NtfsDeleteAttributeRecord(a1, a2, 7, (__int64)v43);
  }
  else
  {
    if ( !(_DWORD)v11 )
      goto LABEL_3;
    NtfsCleanupAttributeContext(v11, v43);
    memset(v43, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(a1, a2, 0xD0u, 0LL, v41, 8u, 0, 0LL, 1, v43);
  }
  v9 = 1;
LABEL_3:
  if ( v43[2] )
  {
    CcUnpinData(v43[2]);
    v43[2] = 0LL;
  }
  if ( v43[5] )
  {
    CcUnpinData(v43[5]);
    v43[5] = 0LL;
  }
  if ( v43[9] )
  {
    CcUnpinData(v43[9]);
    v43[9] = 0LL;
  }
  memset(v43, 0, 0x58uLL);
  v12 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 224, 0LL, 0LL, 0, 0LL, 0, (__int64)v43);
  v13 = (unsigned int)a3[2];
  if ( v12 )
  {
    if ( (_DWORD)v13 )
    {
      NtfsChangeAttributeValue(a1, a2, 0, *((char **)a3 + 2), v13, 1, 1, 0, 0, (__int64 *)v43);
      goto LABEL_35;
    }
    if ( *((_BYTE *)v43[0] + 8) )
    {
      Scb = NtfsCreateScb(a1, a2, 224, (const void **)&NtfsEmptyString, 0, 0LL, 0LL);
      v40 = Scb;
      NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
      v39 = 1;
    }
    NtfsDeleteAttributeRecord(a1, a2, 7, (__int64)v43);
    if ( !v39 )
      goto LABEL_35;
    v25 = (int *)(&Scb[11].Next + 1);
    v26 = *((_DWORD *)&Scb[11].Next + 2);
    if ( (v26 & 0x20000) != 0 && *((__int64 *)&Scb[1].Next + 1) > 0 )
    {
      v27 = Scb + 28;
      if ( (__int64)Scb[28].Next > 0 )
      {
        if ( (v26 & 0x200) != 0 )
          Scb = v40;
        v27->Next = 0LL;
      }
    }
    *((_QWORD *)&Scb[1].Next + 1) = 0LL;
    v28 = *v25;
    if ( (*v25 & 0x200) != 0 )
    {
      v28 = *v25;
      Scb = v40;
    }
    if ( (v28 & 0x20000) == 0 )
    {
LABEL_68:
      v32 = (__int64 *)(&Scb[2].Next + 1);
      *((_QWORD *)&Scb[2].Next + 1) = 0LL;
      v33 = *v25;
      if ( (*v25 & 0x20000) == 0 || (__int64)Scb[2].Next >= 0 )
        goto LABEL_91;
      v34 = (__int64 *)&Scb[28];
      Next = 0LL;
      if ( (__int64)Scb[28].Next <= 0 )
        Next = (__int64)Scb[28].Next;
      if ( Next <= 0 )
        goto LABEL_91;
      if ( (v33 & 0x200) != 0 )
      {
        v33 = *v25;
        Scb = v40;
      }
      if ( (v33 & 0x20000) != 0 )
      {
        v36 = *v34;
        if ( *v34 < Next )
        {
          v37 = (v33 & 0x200) == 0;
          goto LABEL_87;
        }
        if ( *v32 > Next )
        {
          if ( Scb[17].Next[1].Next && Next != 0x7FFFFFFFFFFFFFFFLL )
          {
            v38 = (Next + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v38 < v36 )
            {
              if ( (v33 & 0x200) != 0 )
                Scb = v40;
              *v34 = v38;
            }
            goto LABEL_90;
          }
          if ( (v33 & 0x200) == 0 )
            goto LABEL_89;
          v37 = v36 == Next;
LABEL_87:
          if ( !v37 )
            Scb = v40;
LABEL_89:
          *v34 = Next;
        }
      }
LABEL_90:
      *v32 = Next;
LABEL_91:
      Scb[2].Next = 0LL;
      LODWORD(Scb[31].Next) |= 0x40u;
      goto LABEL_35;
    }
    v29 = Scb + 28;
    v30 = (__int64)Scb[28].Next;
    if ( v30 >= 0 )
    {
      if ( *((__int64 *)&Scb[2].Next + 1) <= 0 )
        goto LABEL_68;
      if ( !Scb[17].Next[1].Next )
      {
        if ( (v28 & 0x200) == 0 )
        {
LABEL_67:
          v29->Next = 0LL;
          goto LABEL_68;
        }
        v31 = v30 == 0;
LABEL_65:
        if ( !v31 )
          Scb = v40;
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
  NtfsCleanupAttributeContext(v13, v43);
  memset(v43, 0, 0x58uLL);
  NtfsCreateAttributeWithValue(a1, a2, 0xE0u, 0LL, *((void **)a3 + 2), a3[2], 0, 0LL, 1, v43);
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
    v44 = 1;
    Scb = v40;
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
  if ( v44 )
    NtfsUpdateStandardInformation(a1, a2, 0LL);
  if ( (a4 & 1) != 0 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0LL, 0LL, 0LL);
  if ( (a4 & 4) != 0 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    *(_DWORD *)(a2 + 4) &= ~0x10000000u;
    *(_DWORD *)(a2 + 4) |= 0x20000000u;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  }
LABEL_97:
  if ( v39 )
    NtfsReleaseFcbEx(a1, *((_QWORD *)&Scb[10].Next + 1), 0);
  if ( v43[2] )
  {
    CcUnpinData(v43[2]);
    v43[2] = 0LL;
  }
  if ( v43[5] )
  {
    CcUnpinData(v43[5]);
    v43[5] = 0LL;
  }
  if ( v43[9] )
    CcUnpinData(v43[9]);
}
