/*
 * XREFs of NtfsUpdateFcbAndScb @ 0x1C00521D4
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0240C1C (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0243BF8 (NtfsProcessRepairVerbFRSAllocate.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000E484 (NtfsGetNextChildScb.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBAA0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPurgeCacheSection @ 0x1C015D4CC (NtfsPurgeCacheSection.c)
 */

_QWORD *__fastcall NtfsUpdateFcbAndScb(__int64 a1, __int64 a2, char a3)
{
  int v6; // r13d
  _QWORD *result; // rax
  _QWORD *NextChildScb; // rbx
  _BYTE *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rcx
  _BOOL8 v12; // rcx
  int *v13; // r11
  int v14; // eax
  _QWORD *v15; // rcx
  int v16; // edx
  signed __int64 *v17; // r8
  signed __int64 v18; // rcx
  signed __int64 *v19; // rdi
  signed __int64 v20; // r10
  bool v21; // zf
  signed __int64 v22; // r9
  int v23; // ecx
  _QWORD *v24; // rdx
  __int64 v25; // r8
  bool v26; // zf
  __int64 v27; // r10
  bool v28; // [rsp+51h] [rbp-87h]
  _QWORD *v29; // [rsp+58h] [rbp-80h]
  _QWORD v30[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v30, 0, 0x58uLL);
  v6 = a3 & 2;
  if ( !v6 )
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
  result = NtfsGetNextChildScb(a2, 0LL, 0);
  NextChildScb = result;
  v29 = result;
  while ( NextChildScb )
  {
    v28 = 0;
    v9 = NextChildScb + 62;
    if ( (NextChildScb[62] & 0x40) != 0 )
      goto LABEL_10;
    memset(v30, 0, 0x58uLL);
    if ( !v6
      && ((*(_DWORD *)v9 & 4) != 0
       || (unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             NextChildScb[21],
                             (PCUNICODE_STRING)(NextChildScb + 31),
                             0LL,
                             0,
                             0LL,
                             0,
                             (unsigned int)v30)) )
    {
      NtfsUpdateScbFromAttribute(a1, NextChildScb, v30[0]);
      NtfsCleanupAttributeContext(v11, v30);
LABEL_10:
      result = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 0);
      NextChildScb = result;
      v29 = result;
    }
    else
    {
      NtfsCleanupAttributeContext(v10, v30);
      if ( !v6 && *((_DWORD *)NextChildScb + 60) == 160 )
      {
        memset(v30, 0, 0x58uLL);
        v12 = (unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 NextChildScb[21],
                                 (PCUNICODE_STRING)(NextChildScb + 31),
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 (unsigned int)v30) != 0;
        v28 = v12;
        NtfsCleanupAttributeContext(v12, v30);
      }
      if ( *((_BYTE *)NextChildScb + 444) != 0 || (*v9 & 1) != 0 )
        NextChildScb[56] = 0LL;
      v13 = (int *)(NextChildScb + 23);
      v14 = *((_DWORD *)NextChildScb + 46);
      if ( (v14 & 0x20000) != 0 && (__int64)NextChildScb[3] > 0 )
      {
        v15 = NextChildScb + 56;
        if ( (__int64)NextChildScb[56] > 0 )
        {
          if ( (v14 & 0x200) != 0 )
            NextChildScb = v29;
          *v15 = 0LL;
        }
      }
      NextChildScb[3] = 0LL;
      v16 = *v13;
      if ( (*v13 & 0x20000) != 0 && (__int64)NextChildScb[4] < 0 )
      {
        v17 = NextChildScb + 56;
        v18 = 0LL;
        if ( (__int64)NextChildScb[56] <= 0 )
          v18 = NextChildScb[56];
        v19 = NextChildScb + 5;
        if ( v18 > NextChildScb[5] )
        {
          if ( (v16 & 0x200) != 0 )
          {
            v16 = *v13;
            NextChildScb = v29;
          }
          if ( (v16 & 0x20000) != 0 )
          {
            v20 = *v17;
            if ( *v17 < v18 )
            {
              v21 = (v16 & 0x200) == 0;
LABEL_47:
              if ( !v21 )
                NextChildScb = v29;
              goto LABEL_49;
            }
            if ( *v19 > v18 )
            {
              if ( !*(_QWORD *)(NextChildScb[34] + 16LL) || v18 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v16 & 0x200) != 0 )
                {
                  v21 = v20 == v18;
                  goto LABEL_47;
                }
LABEL_49:
                *v17 = v18;
              }
              else
              {
                v22 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v22 < v20 )
                {
                  if ( (v16 & 0x200) != 0 )
                    NextChildScb = v29;
                  *v17 = v22;
                }
              }
            }
          }
          *v19 = v18;
        }
      }
      NextChildScb[4] = 0LL;
      v23 = *v13;
      if ( (*v13 & 0x200) != 0 )
      {
        v23 = *v13;
        NextChildScb = v29;
      }
      if ( (v23 & 0x20000) != 0 )
      {
        v24 = NextChildScb + 56;
        v25 = NextChildScb[56];
        if ( v25 < 0 )
          goto LABEL_44;
        if ( (__int64)NextChildScb[5] <= 0 )
          goto LABEL_59;
        if ( *(_QWORD *)(NextChildScb[34] + 16LL) )
        {
          if ( v25 <= 0 )
            goto LABEL_59;
LABEL_44:
          v26 = (v23 & 0x200) == 0;
LABEL_56:
          if ( !v26 )
            NextChildScb = v29;
        }
        else if ( (v23 & 0x200) != 0 )
        {
          v26 = v25 == 0;
          goto LABEL_56;
        }
        *v24 = 0LL;
      }
LABEL_59:
      NextChildScb[5] = 0LL;
      if ( !v28 )
        *(_DWORD *)v9 |= 0x40u;
      NextChildScb = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 0);
      v29 = NextChildScb;
      result = (_QWORD *)NtfsPurgeCacheSection(a1, v27, 0LL, 0LL, 0);
    }
  }
  return result;
}
