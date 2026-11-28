/*
 * XREFs of NtfsOpenSystemFile @ 0x1C019E68C
 * Callers:
 *     NtfsUpgradeAttributeDefTable @ 0x1C019D690 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsIncrementCloseCounts @ 0x1C0015230 (NtfsIncrementCloseCounts.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreatePrerestartScb @ 0x1C019EB54 (NtfsCreatePrerestartScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsOpenSystemFile(__int64 a1, __int64 *a2, __int64 a3, int a4, __int64 a5, int a6, char a7)
{
  __int64 *v9; // rsi
  __int64 PrerestartScb; // rbx
  _UNICODE_STRING *v12; // rax
  __int16 v13; // cx
  int v14; // r9d
  __int64 result; // rax
  bool v16; // sf
  signed __int64 v17; // r8
  volatile signed __int32 *v18; // r12
  int v19; // eax
  volatile signed __int32 v20; // r8d
  volatile signed __int32 v21; // ecx
  signed __int64 *v22; // rcx
  __int64 *v23; // rsi
  __int64 v24; // rcx
  __int64 *v25; // rax
  signed __int64 v26; // r10
  bool v27; // zf
  signed __int64 v28; // rdi
  signed __int64 *v29; // r8
  __int64 v30; // r10
  bool v31; // zf
  signed __int64 v32; // r11
  __int64 v33; // [rsp+58h] [rbp-60h]
  __int64 v34; // [rsp+60h] [rbp-58h] BYREF
  __int64 *v35; // [rsp+68h] [rbp-50h]
  _UNICODE_STRING *v36; // [rsp+70h] [rbp-48h]
  _UNICODE_STRING v37; // [rsp+78h] [rbp-40h] BYREF

  v9 = a2;
  PrerestartScb = *a2;
  v33 = *a2;
  v34 = 0LL;
  v37 = 0LL;
  v12 = 0LL;
  v36 = 0LL;
  if ( a4 == 8 )
  {
    RtlInitUnicodeString(&v37, L"$Bad");
    v12 = &v37;
    v36 = &v37;
  }
  if ( !PrerestartScb )
  {
    WORD2(v34) = 0;
    LODWORD(v34) = a4;
    v13 = 1;
    if ( a4 )
      v13 = a4;
    HIWORD(v34) = v13;
    PrerestartScb = NtfsCreatePrerestartScb(a1, a3, (unsigned int)&v34, a6, (__int64)v12, 0, 0);
    v33 = PrerestartScb;
    NtfsAcquireExclusiveScbEx(a1, PrerestartScb, 0);
  }
  if ( a7 )
    *(_DWORD *)(PrerestartScb + 496) |= 0x20u;
  if ( !a5 )
  {
    NtfsUpdateScbFromAttribute(a1, PrerestartScb, 0LL, a4);
    result = *(_QWORD *)(PrerestartScb + 24);
    if ( *(_QWORD *)(PrerestartScb + 32) > result )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        4594791,
        v14,
        *(_QWORD *)(PrerestartScb + 168) + 8LL,
        *(_QWORD *)(PrerestartScb + 168),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10200461C67LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4594791LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(PrerestartScb + 168) + 8,
        *(_QWORD *)(PrerestartScb + 168),
        4594791LL);
    }
    goto LABEL_11;
  }
  v17 = -*(_DWORD *)(a3 + 356) & (unsigned __int64)(a5 + *(_DWORD *)(a3 + 356) - 1);
  v18 = (volatile signed __int32 *)(PrerestartScb + 184);
  v19 = *(_DWORD *)(PrerestartScb + 184);
  if ( (v19 & 0x20000) != 0 && *(_QWORD *)(PrerestartScb + 24) > v17 )
  {
    v22 = (signed __int64 *)(PrerestartScb + 448);
    if ( *(_QWORD *)(PrerestartScb + 448) > v17 )
    {
      if ( (v19 & 0x200) != 0 )
        PrerestartScb = v33;
      *v22 = v17;
    }
  }
  *(_QWORD *)(PrerestartScb + 24) = v17;
  v20 = *v18;
  if ( (*v18 & 0x20000) != 0 && *(_QWORD *)(PrerestartScb + 32) < a5 )
  {
    v23 = (__int64 *)(PrerestartScb + 448);
    v24 = *(_QWORD *)(PrerestartScb + 448);
    if ( a5 < v24 )
      v24 = a5;
    v25 = (__int64 *)(PrerestartScb + 40);
    v35 = (__int64 *)(PrerestartScb + 40);
    if ( v24 > *(_QWORD *)(PrerestartScb + 40) )
    {
      if ( (v20 & 0x200) != 0 )
      {
        v20 = *v18;
        PrerestartScb = v33;
        v25 = v35;
      }
      if ( (v20 & 0x20000) == 0 )
        goto LABEL_62;
      v26 = *v23;
      if ( *v23 >= v24 )
      {
        if ( *v25 <= v24 )
        {
LABEL_62:
          *v35 = v24;
          goto LABEL_21;
        }
        if ( *(_QWORD *)(*(_QWORD *)(PrerestartScb + 272) + 16LL) )
        {
          if ( v24 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v20 & 0x200) != 0 && v26 != 0x7FFFFFFFFFFFFFFFLL )
              PrerestartScb = v33;
            *v23 = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v28 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v28 < v26 )
            {
              if ( (v20 & 0x200) != 0 )
                PrerestartScb = v33;
              *v23 = v28;
            }
          }
          goto LABEL_62;
        }
        if ( (v20 & 0x200) == 0 )
        {
LABEL_61:
          *v23 = v24;
          goto LABEL_62;
        }
        v27 = v26 == v24;
      }
      else
      {
        v27 = (v20 & 0x200) == 0;
      }
      if ( !v27 )
        PrerestartScb = v33;
      goto LABEL_61;
    }
  }
LABEL_21:
  *(_QWORD *)(PrerestartScb + 32) = a5;
  v21 = *v18;
  if ( (*v18 & 0x200) != 0 )
  {
    v21 = *v18;
    PrerestartScb = v33;
  }
  if ( (v21 & 0x20000) == 0 )
    goto LABEL_24;
  v29 = (signed __int64 *)(PrerestartScb + 448);
  v30 = *(_QWORD *)(PrerestartScb + 448);
  if ( v30 < a5 )
  {
    v31 = (v21 & 0x200) == 0;
    goto LABEL_74;
  }
  if ( *(_QWORD *)(PrerestartScb + 40) > a5 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(PrerestartScb + 272) + 16LL) && a5 != 0x7FFFFFFFFFFFFFFFLL )
    {
      v32 = (a5 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v32 < v30 )
      {
        if ( (v21 & 0x200) != 0 )
          PrerestartScb = v33;
        *v29 = v32;
      }
      goto LABEL_24;
    }
    if ( (v21 & 0x200) == 0 )
      goto LABEL_76;
    v31 = v30 == a5;
LABEL_74:
    if ( !v31 )
      PrerestartScb = v33;
LABEL_76:
    *v29 = a5;
  }
LABEL_24:
  *(_QWORD *)(PrerestartScb + 40) = a5;
  result = *(unsigned int *)v18;
  v9 = a2;
  if ( (result & 0x20) == 0 )
    _InterlockedOr(v18, 0x20u);
  PrerestartScb = v33;
LABEL_11:
  if ( a6 != 160 )
  {
    if ( (*(_DWORD *)(PrerestartScb + 184) & 0x80000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(PrerestartScb + 184), 0xFFF7FFFF);
    PrerestartScb = v33;
    result = 65280LL;
    v16 = *(__int16 *)(v33 + 444) < 0;
    *(_WORD *)(v33 + 444) &= 0xFF00u;
    if ( !v16 )
    {
      *(_DWORD *)(v33 + 436) = 0;
      *(_BYTE *)(v33 + 446) = 0;
    }
  }
  if ( a4 == 3 || a4 == 8 )
  {
    if ( !*(_QWORD *)(PrerestartScb + 264) )
    {
      result = NtfsIncrementCloseCounts(PrerestartScb, 1, 0);
      *(_QWORD *)(PrerestartScb + 264) = 1LL;
    }
  }
  else
  {
    result = (__int64)NtfsCreateInternalAttributeStream(a1, PrerestartScb, 1, 0, 0LL, 0LL);
  }
  *v9 = PrerestartScb;
  return result;
}
