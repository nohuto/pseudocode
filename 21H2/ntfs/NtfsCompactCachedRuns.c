/*
 * XREFs of NtfsCompactCachedRuns @ 0x1C0111098
 * Callers:
 *     NtfsAddDelWindow @ 0x1C0112D78 (NtfsAddDelWindow.c)
 * Callees:
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsDeleteDelWindow @ 0x1C0112524 (NtfsDeleteDelWindow.c)
 */

__int64 __fastcall NtfsCompactCachedRuns(__int64 a1, _QWORD *a2, unsigned __int16 a3, unsigned __int16 a4, char a5)
{
  unsigned __int16 v5; // bp
  unsigned __int16 v9; // r12
  __int64 v10; // rbx
  unsigned __int16 v11; // r14
  _WORD *v12; // rdx
  unsigned __int16 v13; // r8
  unsigned __int16 v14; // r9
  __int64 v15; // rax
  __int64 v16; // r9
  unsigned __int16 v17; // r10
  __int64 v18; // rax
  __int16 v19; // r8
  __int64 v20; // rax
  unsigned int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v26; // r9
  __int64 v27; // rcx
  __int16 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rcx
  unsigned int v31; // eax
  __int64 v32; // rcx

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
    v17 = 0;
    if ( v11 )
    {
      v16 = 0LL;
      do
      {
        v18 = *(unsigned __int16 *)(v10 + 4LL * v9 - 4);
        v19 = v17 + v18;
        v20 = v16 + v18;
        ++v17;
        ++v16;
        *(_WORD *)(a2[2] + 2LL * *(unsigned __int16 *)(a2[1] + 24 * v20 + 16)) = v19;
      }
      while ( v17 < v11 );
    }
    v22 = *(unsigned __int16 *)(v10 + 4LL * v9 - 2);
    v21 = v22 + 1;
    LOWORD(v22) = v22 + 1;
    if ( (unsigned __int16)(v11 + *(_WORD *)(v10 + 4LL * v9 - 4)) >= v21 )
      LOWORD(v22) = v11 + *(_WORD *)(v10 + 4LL * v9 - 4);
    for ( ; (unsigned __int16)v22 < *(_WORD *)(v10 + 4LL * v9); *(_QWORD *)(a2[1] + 8 * v24 + 8) = 0LL )
    {
      v23 = (unsigned __int16)v22;
      LOWORD(v22) = v22 + 1;
      v24 = 3 * v23;
      *(_WORD *)(a2[1] + 8 * v24 + 16) = -1;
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
      v26 = 0LL;
      do
      {
        v27 = *(unsigned __int16 *)(v10 + 4LL * v9 - 4);
        v28 = v27 + v5;
        v29 = v26 + v27;
        ++v5;
        ++v26;
        v30 = *(unsigned __int16 *)(a2[2] + 2 * v29);
        v22 = 3 * v30;
        *(_WORD *)(a2[1] + 24 * v30 + 16) = v28;
      }
      while ( v5 < v11 );
    }
    v16 = *(unsigned __int16 *)(v10 + 4LL * v9 - 2);
    v31 = v16 + 1;
    LOWORD(v16) = v16 + 1;
    if ( (unsigned __int16)(v11 + *(_WORD *)(v10 + 4LL * v9 - 4)) >= v31 )
      LOWORD(v16) = v11 + *(_WORD *)(v10 + 4LL * v9 - 4);
    for ( ; (unsigned __int16)v16 < *(_WORD *)(v10 + 4LL * v9); *(_WORD *)(a2[2] + 2 * v32) = -1 )
    {
      v32 = (unsigned __int16)v16;
      LOWORD(v16) = v16 + 1;
    }
  }
  *(_WORD *)(v10 + 4LL * v9 - 4) += v11;
  LOBYTE(v22) = a5;
  *(_WORD *)(v10 + 4LL * v9 - 2) = *(_WORD *)(v10 + 4LL * v9 + 2);
  return NtfsDeleteDelWindow(a2, v22, v9, v16);
}
