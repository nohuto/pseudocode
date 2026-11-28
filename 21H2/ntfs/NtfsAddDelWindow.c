/*
 * XREFs of NtfsAddDelWindow @ 0x1C0112D78
 * Callers:
 *     NtfsDeleteCachedLcnAtIndex @ 0x1C0112C58 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsGrowCachedRuns @ 0x1C015FCA8 (NtfsGrowCachedRuns.c)
 *     NtfsReinitializeCachedRuns @ 0x1C019C25C (NtfsReinitializeCachedRuns.c)
 *     NtfsInitializeCachedRuns @ 0x1C019CCF4 (NtfsInitializeCachedRuns.c)
 * Callees:
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsCompactCachedRuns @ 0x1C0111098 (NtfsCompactCachedRuns.c)
 *     NtfsDeleteDelWindow @ 0x1C0112524 (NtfsDeleteDelWindow.c)
 *     NtfsGetDelWindow @ 0x1C0115414 (NtfsGetDelWindow.c)
 */

__int64 __fastcall NtfsAddDelWindow(
        __int64 a1,
        _QWORD *a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5)
{
  char v5; // si
  __int64 v6; // rcx
  int v7; // ebp
  int v9; // r14d
  __int64 v10; // r12
  unsigned __int64 v11; // rdi
  __int64 v12; // r15
  __int64 result; // rax
  __int64 v14; // r8
  int v15; // r9d
  _WORD *v16; // rsi
  int v17; // edx
  unsigned __int16 v18; // r8

  v5 = a5;
  v6 = 0LL;
  v7 = a4;
  v9 = a3;
  a5 = 0;
  if ( v5 )
    v10 = a2[4];
  else
    v10 = a2[5];
  v11 = -(__int64)(v5 != 0) & 0xFFFFFFFFFFFFFFFEuLL;
  while ( 1 )
  {
    v12 = *(unsigned __int16 *)((char *)a2 + v11 + 66);
    if ( !(_WORD)v12 )
      goto LABEL_9;
    LOBYTE(a4) = v5;
    result = NtfsGetDelWindow((_DWORD)a2, (unsigned __int16)v9, (unsigned __int16)v7, a4, (__int64)&a5);
    v14 = result;
    v15 = *(unsigned __int16 *)(result + 2);
    if ( v15 == v9 - 1 )
    {
      v17 = a5;
      *(_WORD *)(result + 2) = v7;
      if ( v17 >= *(unsigned __int16 *)((char *)a2 + v11 + 66) - 1 )
        return result;
      result = *(unsigned __int16 *)(result + 4);
      if ( (_DWORD)result != v7 + 1 )
        return result;
      *(_WORD *)(v14 + 2) = *(_WORD *)(v14 + 6);
      v18 = v17 + 1;
      return NtfsDeleteDelWindow((__int64)a2, v5, v18);
    }
    v6 = a5;
    if ( *(unsigned __int16 *)result == v7 + 1 )
    {
      *(_WORD *)result = v9;
      if ( !(_WORD)v6 )
        return result;
      result = *(unsigned __int16 *)(result - 2);
      if ( (_DWORD)result != v9 - 1 )
        return result;
      *(_WORD *)(v14 - 2) = v15;
      v18 = v6;
      return NtfsDeleteDelWindow((__int64)a2, v5, v18);
    }
    if ( (unsigned __int16)v15 >= (unsigned __int16)v9 )
      goto LABEL_10;
    LOWORD(v6) = a5 + 1;
LABEL_9:
    a5 = v6;
LABEL_10:
    if ( (_DWORD)v12 != 64 )
      break;
    NtfsCompactCachedRuns(v6, a2, v9, v7, v5);
    v6 = 0LL;
  }
  result = (unsigned __int16)v6;
  v16 = (_WORD *)(v10 + 4LL * (unsigned __int16)v6);
  if ( (unsigned __int16)v6 < (unsigned __int16)v12 )
    result = (__int64)memmove(v16 + 2, v16, 4 * (v12 - (unsigned __int16)v6));
  *v16 = v9;
  v16[1] = v7;
  ++*(_WORD *)((char *)a2 + v11 + 66);
  return result;
}
