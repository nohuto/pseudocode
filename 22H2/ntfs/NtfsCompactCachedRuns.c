/*
 * XREFs of NtfsCompactCachedRuns @ 0x1C0119EA4
 * Callers:
 *     NtfsAddDelWindow @ 0x1C01189B0 (NtfsAddDelWindow.c)
 * Callees:
 *     memmove @ 0x1C0034580 (memmove.c)
 *     NtfsDeleteDelWindow @ 0x1C0119CF0 (NtfsDeleteDelWindow.c)
 */

unsigned __int64 __fastcall NtfsCompactCachedRuns(
        __int64 a1,
        _QWORD *a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        char a5)
{
  unsigned __int16 v5; // bp
  unsigned __int16 v9; // r12
  __int64 v10; // rbx
  unsigned __int16 v11; // r14
  _WORD *v12; // rdx
  unsigned __int16 v13; // r8
  unsigned __int16 v14; // r9
  __int64 v15; // rax
  unsigned __int16 v16; // r10
  __int64 v17; // r9
  __int64 v18; // rax
  __int16 v19; // r8
  __int64 v20; // rax
  int v21; // edx
  unsigned int v22; // eax
  unsigned __int16 v23; // dx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v27; // r9
  __int64 v28; // rcx
  __int16 v29; // r8
  __int64 v30; // rcx
  int v31; // r9d
  unsigned int v32; // eax
  unsigned __int16 v33; // r9
  __int64 v34; // rcx

  v5 = 0;
  v9 = -1;
  if ( a5 )
    v10 = a2[4];
  else
    v10 = a2[5];
  v11 = -1;
  v12 = (_WORD *)(v10 + 4);
  v13 = 1;
  v14 = *(_WORD *)((char *)a2 + (-(__int64)(a5 != 0) & 0xFFFFFFFFFFFFFFFEuLL) + 66);
  if ( v14 > 1u )
  {
    do
    {
      if ( v11 <= 1u )
        break;
      if ( (*(v12 - 2) > a4 || v12[1] < a3) && (unsigned __int16)(*v12 - *(v12 - 1) - 1) < v11 )
      {
        v11 = *v12 - *(v12 - 1) - 1;
        v9 = v13;
      }
      ++v13;
      v12 += 2;
    }
    while ( v13 < v14 );
  }
  v15 = *(unsigned __int16 *)(v10 + 4LL * v9 - 2);
  if ( a5 )
  {
    memmove(
      (void *)(a2[1] + 24LL * *(unsigned __int16 *)(v10 + 4LL * v9 - 4)),
      (const void *)(a2[1] + 8 * (3 * v15 + 3)),
      24LL * v11);
    v16 = 0;
    if ( v11 )
    {
      v17 = 0LL;
      do
      {
        v18 = *(unsigned __int16 *)(v10 + 4LL * v9 - 4);
        v19 = v16 + v18;
        v20 = v17 + v18;
        ++v16;
        ++v17;
        *(_WORD *)(a2[2] + 2LL * *(unsigned __int16 *)(a2[1] + 24 * v20 + 16)) = v19;
      }
      while ( v16 < v11 );
    }
    v21 = *(unsigned __int16 *)(v10 + 4LL * v9 - 2);
    v22 = v21 + 1;
    v23 = v21 + 1;
    if ( (unsigned __int16)(v11 + *(_WORD *)(v10 + 4LL * v9 - 4)) >= v22 )
      v23 = v11 + *(_WORD *)(v10 + 4LL * v9 - 4);
    for ( ; v23 < *(_WORD *)(v10 + 4LL * v9); *(_QWORD *)(a2[1] + 8 * v25 + 8) = 0LL )
    {
      v24 = v23++;
      v25 = 3 * v24;
      *(_WORD *)(a2[1] + 8 * v25 + 16) = -1;
    }
  }
  else
  {
    memmove(
      (void *)(a2[2] + 2LL * *(unsigned __int16 *)(v10 + 4LL * v9 - 4)),
      (const void *)(a2[2] + 2 * (v15 + 1)),
      2LL * v11);
    if ( v11 )
    {
      v27 = 0LL;
      do
      {
        v28 = *(unsigned __int16 *)(v10 + 4LL * v9 - 4);
        v29 = v28 + v5;
        v30 = v27 + v28;
        ++v5;
        ++v27;
        *(_WORD *)(a2[1] + 24LL * *(unsigned __int16 *)(a2[2] + 2 * v30) + 16) = v29;
      }
      while ( v5 < v11 );
    }
    v31 = *(unsigned __int16 *)(v10 + 4LL * v9 - 2);
    v32 = v31 + 1;
    v33 = v31 + 1;
    if ( (unsigned __int16)(v11 + *(_WORD *)(v10 + 4LL * v9 - 4)) >= v32 )
      v33 = v11 + *(_WORD *)(v10 + 4LL * v9 - 4);
    for ( ; v33 < *(_WORD *)(v10 + 4LL * v9); *(_WORD *)(a2[2] + 2 * v34) = -1 )
      v34 = v33++;
  }
  *(_WORD *)(v10 + 4LL * v9 - 4) += v11;
  *(_WORD *)(v10 + 4LL * v9 - 2) = *(_WORD *)(v10 + 4LL * v9 + 2);
  return NtfsDeleteDelWindow((__int64)a2, a5, v9);
}
