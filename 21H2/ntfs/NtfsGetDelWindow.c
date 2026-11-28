/*
 * XREFs of NtfsGetDelWindow @ 0x1C0115414
 * Callers:
 *     NtfsInsertCachedLcn @ 0x1C00136DC (NtfsInsertCachedLcn.c)
 *     NtfsRemoveCachedLcn @ 0x1C0013B60 (NtfsRemoveCachedLcn.c)
 *     NtfsAddDelWindow @ 0x1C0112D78 (NtfsAddDelWindow.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C01138F0 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x1C0115520 (NtfsLookupCachedLcnByLengthInTier.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C0115B88 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C0116068 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsLookupCachedLcn @ 0x1C01199E0 (NtfsLookupCachedLcn.c)
 *     NtfsLookupCachedLcnByLength @ 0x1C01F8D4C (NtfsLookupCachedLcnByLength.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetDelWindow(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        char a4,
        unsigned __int16 *a5)
{
  __int64 v5; // r10
  char v7; // di
  __int16 v8; // r9
  __int64 v9; // r11
  unsigned __int16 v10; // r8
  unsigned __int16 v11; // bx
  unsigned int v12; // ecx
  unsigned __int16 v13; // r9
  int v14; // eax

  v5 = 0LL;
  v7 = 0;
  if ( a4 )
  {
    v8 = *(_WORD *)(a1 + 64);
    v9 = *(_QWORD *)(a1 + 32);
  }
  else
  {
    v8 = *(_WORD *)(a1 + 66);
    v9 = *(_QWORD *)(a1 + 40);
  }
  if ( v8 )
  {
    v10 = 0;
    v11 = v8 - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v12 = (v11 + (unsigned int)v10) >> 1;
        if ( a3 >= *(_WORD *)(v9 + 4LL * (unsigned __int16)v12) )
          break;
        if ( v10 == v11 )
          goto LABEL_12;
        v11 = (v11 + (unsigned int)v10) >> 1;
      }
      if ( a3 <= *(_WORD *)(v9 + 4LL * (unsigned __int16)v12 + 2) )
        break;
      v10 = v12 + 1;
      if ( (unsigned __int16)(v12 + 1) > v11 )
        goto LABEL_12;
    }
    v7 = 1;
    v10 = (v11 + (unsigned int)v10) >> 1;
LABEL_12:
    if ( v10 == v8 )
    {
      v10 = v8 - 1;
    }
    else if ( v10 && !v7 )
    {
      v13 = v10 - 1;
      v14 = *(unsigned __int16 *)(v9 + 4LL * v10 - 2);
      if ( a2 > (unsigned __int16)v14 && (unsigned __int16)(*(_WORD *)(v9 + 4LL * v10) - a3) <= a2 - v14 )
        v13 = v10;
      v10 = v13;
    }
    if ( a5 )
      *a5 = v10;
    return v9 + 4LL * v10;
  }
  return v5;
}
