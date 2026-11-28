/*
 * XREFs of NtfsGetNextScb @ 0x1C0135A20
 * Callers:
 *     NtfsClearRecursiveLcb @ 0x1C0137F68 (NtfsClearRecursiveLcb.c)
 *     NtfsCheckIfScbChild @ 0x1C020FEC8 (NtfsCheckIfScbChild.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C020FF60 (NtfsCheckScbForLinkRemoval.c)
 *     NtfsClearPrefixHashForTree @ 0x1C02572C8 (NtfsClearPrefixHashForTree.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C0270FC0 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C000AE44 (NtfsAcquireResourceExclusive.c)
 *     NtfsGetNextParentLcb @ 0x1C000B958 (NtfsGetNextParentLcb.c)
 *     NtfsGetNextChildLcb @ 0x1C00169A4 (NtfsGetNextChildLcb.c)
 *     NtfsGetNextChildScb @ 0x1C0016BD4 (NtfsGetNextChildScb.c)
 *     NtfsNavigateDownLcb @ 0x1C02577AC (NtfsNavigateDownLcb.c)
 */

_QWORD *__fastcall NtfsGetNextScb(__int64 a1, __int64 a2, unsigned __int16 *a3, char a4)
{
  __int64 v4; // rbx
  __int64 *v5; // r14
  _QWORD *v9; // rdi
  __int64 v10; // rcx
  _QWORD *NextChildLcb; // rax
  __int64 v12; // r8
  __int64 v14; // rsi
  _QWORD *v15; // rax
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *NextChildScb; // r15
  struct _ERESOURCE *v22; // rcx
  __int64 i; // rdx
  __int64 v24; // rcx
  _QWORD *v25; // rdi
  struct _ERESOURCE *v26; // rcx
  __int64 v27; // rcx
  _QWORD *NextParentLcb; // rdi
  unsigned __int16 **v29; // r14
  unsigned __int16 *v30; // rsi
  _QWORD *v31; // rax
  __int64 v32; // r8
  __int64 v33; // rsi
  _QWORD *v34; // rax
  __int64 v35; // rdx
  _QWORD *v36; // rcx
  _QWORD *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  _QWORD *v40; // rbp
  struct _ERESOURCE *v41; // rcx
  __int64 v42; // rcx

  v4 = 0LL;
  v5 = (__int64 *)(a2 + 168);
  v9 = 0LL;
  v10 = *(unsigned int *)(*(_QWORD *)(a2 + 168) + 4LL);
  if ( (v10 & 1) == 0 )
  {
    while ( 1 )
    {
      NextChildLcb = NtfsGetNextChildLcb(v10, (unsigned __int16 *)a2, v9);
      v9 = NextChildLcb;
      if ( !NextChildLcb )
        break;
      LOBYTE(v12) = a4;
      if ( (unsigned int)NtfsNavigateDownLcb(v10, NextChildLcb, v12) )
      {
        v14 = v9[6];
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v14 + 104) + 8LL));
        v15 = v9 + 7;
        v16 = v9[7];
        if ( *(_QWORD **)(v16 + 8) != v9 + 7
          || (v17 = (_QWORD *)v9[8], (_QWORD *)*v17 != v15)
          || (*v17 = v16,
              *(_QWORD *)(v16 + 8) = v17,
              v18 = (_QWORD *)(v14 + 48),
              v19 = *(_QWORD *)(v14 + 48),
              *(_QWORD *)(v19 + 8) != v14 + 48) )
        {
LABEL_34:
          __fastfail(3u);
        }
        v9[8] = v18;
        *v15 = v19;
        *(_QWORD *)(v19 + 8) = v15;
        *v18 = v15;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v14 + 104) + 8LL));
        NtfsAcquireResourceExclusive(v20, v14, 1u);
        NextChildScb = NtfsGetNextChildScb(v14, 0LL, 0);
        v22 = *(_WORD *)v14 == 1794
            ? (struct _ERESOURCE *)(*(_QWORD *)(v14 + 104) + 64LL)
            : *(struct _ERESOURCE **)(v14 + 8);
        ExReleaseResourceLite(v22);
        if ( NextChildScb )
          return NextChildScb;
      }
    }
  }
  if ( (unsigned __int16 *)a2 != a3 )
  {
    NtfsAcquireResourceExclusive(v10, *v5, 1u);
    for ( i = a2; ; i = (__int64)v30 )
    {
      v25 = NtfsGetNextChildScb(*v5, i, 0);
      v26 = *(_WORD *)v24 == 1794
          ? (struct _ERESOURCE *)(*(_QWORD *)(v24 + 104) + 64LL)
          : *(struct _ERESOURCE **)(v24 + 8);
      ExReleaseResourceLite(v26);
      if ( v25 )
        break;
      NextParentLcb = (_QWORD *)NtfsGetNextParentLcb(v42, *v5, 0LL);
      v29 = (unsigned __int16 **)(NextParentLcb + 3);
      while ( 1 )
      {
        v30 = *v29;
        v31 = NtfsGetNextChildLcb(v27, *v29, NextParentLcb);
        NextParentLcb = v31;
        if ( !v31 )
          break;
        if ( *(_QWORD *)(v31[6] + 64LL) != v31[6] + 64LL )
        {
          LOBYTE(v32) = a4;
          if ( (unsigned int)NtfsNavigateDownLcb(v27, v31, v32) )
          {
            v33 = NextParentLcb[6];
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v33 + 104) + 8LL));
            v34 = NextParentLcb + 7;
            v35 = NextParentLcb[7];
            if ( *(_QWORD **)(v35 + 8) != NextParentLcb + 7 )
              goto LABEL_34;
            v36 = (_QWORD *)NextParentLcb[8];
            if ( (_QWORD *)*v36 != v34 )
              goto LABEL_34;
            *v36 = v35;
            *(_QWORD *)(v35 + 8) = v36;
            v37 = (_QWORD *)(v33 + 48);
            v38 = *(_QWORD *)(v33 + 48);
            if ( *(_QWORD *)(v38 + 8) != v33 + 48 )
              goto LABEL_34;
            NextParentLcb[8] = v37;
            *v34 = v38;
            *(_QWORD *)(v38 + 8) = v34;
            *v37 = v34;
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v33 + 104) + 8LL));
            NtfsAcquireResourceExclusive(v39, v33, 1u);
            v40 = NtfsGetNextChildScb(v33, 0LL, 0);
            v41 = *(_WORD *)v33 == 1794
                ? (struct _ERESOURCE *)(*(_QWORD *)(v33 + 104) + 64LL)
                : *(struct _ERESOURCE **)(v33 + 8);
            ExReleaseResourceLite(v41);
            if ( v40 )
              return v40;
          }
        }
      }
      if ( v30 == a3 )
        return (_QWORD *)v4;
      v5 = (__int64 *)(v30 + 84);
      NtfsAcquireResourceExclusive(v27, *((_QWORD *)v30 + 21), 1u);
    }
    return v25;
  }
  return (_QWORD *)v4;
}
