/*
 * XREFs of FsLibRangeTrackLookupEntry @ 0x1C028ED80
 * Callers:
 *     FsLibRangeTrackIsRangeValid @ 0x1C028EC18 (FsLibRangeTrackIsRangeValid.c)
 * Callees:
 *     FsLibRangeTrackLookupArrayIndex @ 0x1C028ED2C (FsLibRangeTrackLookupArrayIndex.c)
 */

char __fastcall FsLibRangeTrackLookupEntry(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        LONGLONG *a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7,
        PULONG a8)
{
  __int64 *v8; // r15
  char v10; // cl
  __int64 v12; // rbp
  unsigned int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // r13d
  __int64 v16; // rbx
  __int64 *v17; // rcx
  PULONG v18; // r12
  ULONG *Index; // [rsp+30h] [rbp-48h]
  __int64 v21; // [rsp+80h] [rbp+8h] BYREF
  __int64 v22; // [rsp+88h] [rbp+10h]
  LONGLONG Lbn; // [rsp+90h] [rbp+18h] BYREF

  v22 = a2;
  Lbn = 0LL;
  v8 = &v21;
  v10 = *(_BYTE *)(a1 + 16);
  if ( a3 )
    v8 = a3;
  v12 = a2 >> v10;
  v13 = FsLibRangeTrackLookupArrayIndex(a1, a2 >> v10);
  v14 = *(_QWORD *)(a1 + 48);
  v15 = v13;
  a5 = 3LL * v13;
  v16 = *(_QWORD *)(v14 + 24LL * v13 + 16);
  if ( v16 && (v17 = *(__int64 **)(v16 + 8), v12 <= v17[1]) && v12 >= *v17 )
  {
    v18 = a8;
    Index = a8;
    *(_BYTE *)v8 = 1;
    if ( FsRtlLookupBaseMcbEntry(
           (PBASE_MCB)(v16 + 16),
           v12 - *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24LL * v13),
           &Lbn,
           a4,
           0LL,
           0LL,
           Index) )
    {
      if ( Lbn == -1 )
        *(_BYTE *)v8 = 0;
    }
    else
    {
      *(_BYTE *)v8 = 0;
      if ( a4 )
        *a4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * a5 + 8) - v12 + 1;
      if ( v18 )
        *v18 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v16 + 16));
    }
    if ( a4 )
      *a4 = (v22 & *(_QWORD *)(a1 + 32)) + (*a4 << *(_BYTE *)(a1 + 16)) - v22;
    if ( a7 )
    {
      if ( !v15 )
        v16 = 1LL;
      *a7 = v16;
    }
    return 1;
  }
  else
  {
    if ( a7 )
    {
      if ( !v13 )
        v16 = 1LL;
      *a7 = v16;
    }
    return 0;
  }
}
