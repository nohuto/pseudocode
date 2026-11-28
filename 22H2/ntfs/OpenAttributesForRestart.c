/*
 * XREFs of OpenAttributesForRestart @ 0x1C023D750
 * Callers:
 *     NtfsRestartVolume @ 0x1C017E250 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsAddNtfsMcbEntry @ 0x1C00056A0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0011EBC (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsSetCcFileSizes @ 0x1C0013104 (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetNextRestartTable @ 0x1C014CD60 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C014CDA0 (NtfsGetFirstRestartTable.c)
 *     NtfsCreatePrerestartScb @ 0x1C0186114 (NtfsCreatePrerestartScb.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FBB1C (NtfsAttachCorruptionSimple.c)
 */

int __fastcall OpenAttributesForRestart(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v4; // rsi
  __int64 v5; // r15
  __int64 v6; // r14
  __int64 *FirstRestartTable; // rax
  int v8; // r11d
  __int64 v9; // rbx
  int v10; // r9d
  int v11; // ecx
  _WORD *PrerestartScb; // rdi
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned __int16 *v16; // rdx
  __int64 v17; // rcx
  unsigned __int16 *v18; // rdx
  unsigned int v19; // eax
  _DWORD *i; // rax
  unsigned int v21; // r11d
  __int64 v22; // r12
  unsigned __int16 *v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r13
  unsigned __int16 *v26; // r8
  unsigned int v27; // ecx
  __int64 v28; // rcx
  __int64 v29; // rbx
  unsigned int v30; // esi
  __int64 v31; // rbp
  LONGLONG v32; // r8
  __int64 v33; // rdi
  char v34; // al
  int v35; // edx
  __int64 v36; // rcx
  signed __int64 v37; // r9
  signed __int64 v38; // r8
  int v39; // ecx
  signed __int64 v40; // r8
  signed __int64 v41; // rdx

  v3 = a2 + 832;
  v4 = a1;
  v5 = a3;
  v6 = a2;
  FirstRestartTable = (__int64 *)NtfsGetFirstRestartTable(a2 + 832);
  v8 = 0;
  while ( 1 )
  {
    v9 = (__int64)FirstRestartTable;
    if ( !FirstRestartTable )
      break;
    v10 = *((_DWORD *)FirstRestartTable + 2);
    if ( v10 == 160 )
    {
      v11 = *((_DWORD *)FirstRestartTable + 1);
      if ( ((v11 - 1024) & 0xFFFFF3FF) != 0 || v11 == 3072 )
      {
        *(_DWORD *)(v4 + 448) = 78;
        NtfsAttachCorruptionSimple(v4, 1LL, 0x802u, 1972031, v8);
        NtfsAttachRepairInfoPriv(v4, 0, 0LL, (_LIST_ENTRY *)0x23F001E173FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v4, 3221225522LL, 1972031LL);
        NtfsRaiseStatusInternal(v4, -1073741774, 0, 0, 1972031LL);
      }
    }
    PrerestartScb = NtfsCreatePrerestartScb(
                      v4,
                      v6,
                      FirstRestartTable + 2,
                      v10,
                      (const void **)(FirstRestartTable[4] + 32),
                      *((_DWORD *)FirstRestartTable + 1),
                      v8);
    v13 = *(_QWORD *)(v9 + 32);
    if ( *(_BYTE *)(v13 + 20) )
    {
      ExFreePoolWithTag(*(PVOID *)(v13 + 40), 0);
      *(_BYTE *)(*(_QWORD *)(v9 + 32) + 20LL) = 0;
      v13 = *(_QWORD *)(v9 + 32);
    }
    *(_OWORD *)(v13 + 32) = *(_OWORD *)(PrerestartScb + 124);
    if ( (*((_DWORD *)PrerestartScb + 46) & 0x20) == 0 )
      _InterlockedOr((volatile signed __int32 *)PrerestartScb + 46, 0x20u);
    v14 = *((_QWORD *)PrerestartScb + 34);
    v15 = *(unsigned int *)(v14 + 4);
    if ( !(_DWORD)v15
      || ((v16 = *(unsigned __int16 **)(v6 + 1040), (v16[3] & 1) == 0)
        ? (v17 = (__int64)v16 + v15)
        : (v17 = (__int64)v16 + ((_DWORD)v15 - 1) * (unsigned int)*v16 + 24),
          *(_QWORD *)(v17 + 24) < *(_QWORD *)(v9 + 24)) )
    {
      v18 = *(unsigned __int16 **)(v6 + 1040);
      v19 = v9 - (_DWORD)v18;
      if ( (v18[3] & 1) != 0 )
        v19 = (v19 - 24) / *v18 + 1;
      *(_DWORD *)(v14 + 4) = v19;
      *(_DWORD *)(*((_QWORD *)PrerestartScb + 34) + 8LL) = *(_DWORD *)(*(_QWORD *)(v9 + 32) + 16LL);
    }
    *(_QWORD *)(*(_QWORD *)(v9 + 32) + 24LL) = PrerestartScb;
    FirstRestartTable = (__int64 *)NtfsGetNextRestartTable(v3, v9);
  }
  for ( i = NtfsGetFirstRestartTable(v5); ; i = NtfsGetNextRestartTable(v5, v22) )
  {
    v22 = (__int64)i;
    if ( !i )
      break;
    v23 = *(unsigned __int16 **)(*(_QWORD *)(v6 + 4928) + 208LL);
    v24 = (unsigned int)i[1];
    if ( (v23[3] & 1) != 0 )
    {
      if ( !(_DWORD)v24 || (unsigned int)v24 > v23[1] )
        goto LABEL_87;
      v25 = (__int64)v23 + ((_DWORD)v24 - 1) * (unsigned int)*v23 + 24;
    }
    else
    {
      if ( (unsigned int)v24 < 0x18
        || (unsigned int)v24 >= *v23 * (unsigned int)v23[1] + 24
        || (v24 - 24) % (unsigned __int64)*v23 )
      {
LABEL_87:
        *(_DWORD *)(v4 + 448) = 75;
        NtfsAttachCorruptionSimple(v4, 1LL, 0x802u, 1972113, v21);
        NtfsAttachRepairInfoPriv(v4, 0, 0LL, (_LIST_ENTRY *)0xF0001E1791LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v4, 3221225522LL, 1972113LL);
        NtfsRaiseStatusInternal(v4, -1073741774, 0, 0, 1972113LL);
      }
      v25 = (__int64)v23 + v24;
    }
    if ( *(_DWORD *)v25 != -1 )
      continue;
    if ( *(_DWORD *)(v6 + 4900) == v21 )
    {
      v26 = *(unsigned __int16 **)(v6 + 1040);
      if ( (v26[3] & 1) != 0 )
      {
        v27 = *(_DWORD *)(v25 + 4);
        if ( !v27 || v27 > v26[1] )
          goto LABEL_84;
        v25 = (__int64)v26 + (v27 - 1) * *v26 + 24;
      }
      else
      {
        v28 = *(unsigned int *)(v25 + 4);
        if ( (unsigned int)v28 < 0x18
          || (unsigned int)v28 >= *v26 * (unsigned int)v26[1] + 24
          || (v28 - 24) % (unsigned __int64)*v26 )
        {
LABEL_84:
          *(_DWORD *)(v4 + 448) = 71;
          NtfsAttachCorruptionSimple(v4, 1LL, 0x802u, 1972135, v21);
          NtfsAttachRepairInfoPriv(v4, 0, 0LL, (_LIST_ENTRY *)0xF1001E17A7LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v4, 3221225522LL, 1972135LL);
          NtfsRaiseStatusInternal(v4, -1073741774, 0, 0, 1972135LL);
        }
        v25 = (__int64)v26 + (unsigned int)v28;
      }
    }
    v29 = *(_QWORD *)(*(_QWORD *)(v25 + 32) + 24LL);
    if ( i[3] <= v21 )
      continue;
    v30 = v21;
    do
    {
      v31 = v30 + *(_QWORD *)(v22 + 16);
      v32 = *(_QWORD *)(v22 + 8LL * v30 + 32);
      v33 = (v31 + 1) << *(_BYTE *)(v6 + 488);
      if ( v32
        && (*(_DWORD *)(v25 + 16) > 1u || v33 >= (unsigned int)(4 * *(_DWORD *)(v6 + 360))
                                       || *(_DWORD *)(v25 + 8) != 128) )
      {
        v34 = NtfsAddNtfsMcbEntry(v29 + 384, v31, v32, 1uLL, v21, 1);
        LOBYTE(v21) = 0;
        if ( !v34 && *(_DWORD *)(v22 + 4) == *(_DWORD *)(*(_QWORD *)(v29 + 272) + 8LL) )
        {
          NtfsRemoveNtfsMcbEntry((_QWORD *)(v29 + 384), v31, 1uLL);
          NtfsAddNtfsMcbEntry(v29 + 384, v31, *(_QWORD *)(v22 + 8LL * v30 + 32), 1uLL, 0, 1);
          LOBYTE(v21) = 0;
        }
        if ( v33 > *(_QWORD *)(v29 + 24) )
        {
          v35 = *(_DWORD *)(v29 + 184);
          *(_QWORD *)(v29 + 24) = v33;
          if ( (v35 & 0x20000) != 0 && *(_QWORD *)(v29 + 32) < v33 )
          {
            v36 = *(_QWORD *)(v29 + 448);
            if ( v33 < v36 )
              v36 = v33;
            if ( v36 > *(_QWORD *)(v29 + 40) )
            {
              if ( (v35 & 0x200) != 0 )
                v35 = *(_DWORD *)(v29 + 184);
              if ( (v35 & 0x20000) != 0 )
              {
                v37 = *(_QWORD *)(v29 + 448);
                if ( v37 < v36 )
                  goto LABEL_63;
                if ( *(_QWORD *)(v29 + 40) <= v36 )
                  goto LABEL_64;
                if ( !*(_QWORD *)(*(_QWORD *)(v29 + 272) + 16LL) || v36 == 0x7FFFFFFFFFFFFFFFLL )
                {
LABEL_63:
                  *(_QWORD *)(v29 + 448) = v36;
                }
                else
                {
                  v38 = (v36 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v38 < v37 )
                    *(_QWORD *)(v29 + 448) = v38;
                }
              }
LABEL_64:
              *(_QWORD *)(v29 + 40) = v36;
            }
          }
          v39 = *(_DWORD *)(v29 + 184);
          *(_QWORD *)(v29 + 32) = v33;
          if ( (v39 & 0x200) != 0 )
            v39 = *(_DWORD *)(v29 + 184);
          if ( (v39 & 0x20000) != 0 )
          {
            v40 = *(_QWORD *)(v29 + 448);
            if ( v40 < v33 )
              goto LABEL_74;
            if ( *(_QWORD *)(v29 + 40) <= v33 )
              goto LABEL_75;
            if ( !*(_QWORD *)(*(_QWORD *)(v29 + 272) + 16LL) || v33 == 0x7FFFFFFFFFFFFFFFLL )
            {
LABEL_74:
              *(_QWORD *)(v29 + 448) = v33;
            }
            else
            {
              v41 = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v41 < v40 )
                *(_QWORD *)(v29 + 448) = v41;
            }
          }
LABEL_75:
          *(_QWORD *)(v29 + 40) = v33;
        }
        v6 = a2;
      }
      ++v30;
    }
    while ( v30 < *(_DWORD *)(v22 + 12) );
    v4 = a1;
    v5 = a3;
  }
  return NtfsSetCcFileSizes(
           *(_FILE_OBJECT **)(*(_QWORD *)(v6 + 48) + 264LL),
           *(_QWORD *)(v6 + 48),
           (struct _CC_FILE_SIZES *)(*(_QWORD *)(v6 + 48) + 24LL));
}
