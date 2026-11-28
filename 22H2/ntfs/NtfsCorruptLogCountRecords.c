/*
 * XREFs of NtfsCorruptLogCountRecords @ 0x1C01F9438
 * Callers:
 *     NtfsCorruptLogDeleteRecords @ 0x1C01F9A64 (NtfsCorruptLogDeleteRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogSkipRecord @ 0x1C01FAC08 (NtfsCorruptLogSkipRecord.c)
 */

__int64 __fastcall NtfsCorruptLogCountRecords(__int64 a1, int a2, __int64 a3, unsigned __int64 a4, int *a5)
{
  unsigned __int64 v5; // r11
  unsigned __int64 v7; // rsi
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rcx
  BOOL v12; // eax
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  BOOL v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // r8
  __int64 v19; // r8
  int i; // edi
  __int64 v22; // [rsp+50h] [rbp+8h] BYREF

  v22 = a1;
  v5 = *(unsigned __int16 *)(a3 + 46);
  v22 = 0LL;
  v7 = *(_QWORD *)(a3 + 56);
  v9 = HIWORD(a4);
  v10 = (unsigned int)(*(_DWORD *)(a3 + 4) + 5);
  v11 = (unsigned int)v5 - HIWORD(a4);
  if ( HIWORD(a4) >= v5 )
    v11 = HIWORD(a4) - v5;
  if ( v11 <= v10 )
  {
    if ( v9 < v5 )
      goto LABEL_48;
    v12 = 0;
  }
  else
  {
    v12 = v9 > v5;
  }
  if ( !v12 && (v9 != v5 || (a4 & 0xFFFFFFFFFFFFLL) >= (*(_QWORD *)(a3 + 40) & 0xFFFFFFFFFFFFuLL)) )
  {
    v13 = HIWORD(v7);
    v14 = v9 - HIWORD(v7);
    v15 = HIWORD(v7) - v9;
    if ( HIWORD(v7) >= v9 )
      v14 = HIWORD(v7) - v9;
    if ( v14 <= v10 )
    {
      if ( v13 < v9 )
        goto LABEL_48;
      v16 = 0;
    }
    else
    {
      v16 = v13 > v9;
    }
    if ( !v16 )
    {
      if ( v13 != v9 || (LODWORD(v15) = v7, (v7 & 0xFFFFFFFFFFFFLL) >= (a4 & 0xFFFFFFFFFFFFLL)) )
      {
        v17 = NtfsCorruptLogSkipRecord(v15, a2, a3, a4, (__int64)&v22);
        if ( (v17 & 0x80000000) == 0 )
        {
          for ( i = 1; ; ++i )
          {
            if ( v22 == v7 )
            {
              *a5 = i;
              if ( NtfsStatusDebugFlags && v17 != 294 && v17 && v17 - 298 > 1 && v17 + 2147483643 > 1 && v17 != 259 )
              {
                v19 = 4395753LL;
                goto LABEL_29;
              }
              return v17;
            }
            v17 = NtfsCorruptLogSkipRecord((unsigned int)&v22, a2, a3, v22, (__int64)&v22);
            if ( (v17 & 0x80000000) != 0 )
              break;
          }
          if ( NtfsStatusDebugFlags
            && v17 < 0xFFFFFFED
            && v17 != -1073741802
            && v17 + 2147483643 > 1
            && v17 != -1073741608 )
          {
            v19 = 4395731LL;
            goto LABEL_29;
          }
        }
        else
        {
          if ( v17 == -1073739766 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v18 = 4395701LL;
LABEL_50:
              NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, v18);
              return 3221226021LL;
            }
            return 3221226021LL;
          }
          if ( NtfsStatusDebugFlags
            && v17 < 0xFFFFFFED
            && v17 != -1073741802
            && v17 + 2147483643 > 1
            && v17 != -1073741608 )
          {
            v19 = 4395705LL;
LABEL_29:
            NtfsStatusTraceAndDebugInternal(0LL, v17, v19);
          }
        }
        return v17;
      }
    }
  }
LABEL_48:
  if ( NtfsStatusDebugFlags )
  {
    v18 = 4395675LL;
    goto LABEL_50;
  }
  return 3221226021LL;
}
