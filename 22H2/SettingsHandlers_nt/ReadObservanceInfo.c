/*
 * XREFs of ReadObservanceInfo @ 0x1801D2480
 * Callers:
 *     FindObservanceInfoAtUtcTime @ 0x1801D1BF0 (FindObservanceInfoAtUtcTime.c)
 * Callees:
 *     GetTransitionInfo @ 0x1801D16C0 (GetTransitionInfo.c)
 *     GetDstDataForPreviousYear @ 0x1801D1DC8 (GetDstDataForPreviousYear.c)
 *     GetObservanceEnd @ 0x1801D2004 (GetObservanceEnd.c)
 *     GetNoDstStart @ 0x1801D2284 (GetNoDstStart.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

__int64 __fastcall ReadObservanceInfo(unsigned __int64 *a1, __int64 a2, __int64 a3, int *a4, int *a5, __int64 a6)
{
  int v6; // r13d
  int NoDstStart; // edi
  int v12; // r8d
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  int v15; // eax
  int v16; // r9d
  int v17; // eax
  int v18; // edx
  unsigned __int16 v19; // ax
  __int128 v20; // xmm2
  __int128 v21; // xmm1
  __int16 v22; // ax
  __int128 v23; // xmm0
  bool v24; // zf
  int v25; // edx
  int v26; // edx
  DWORD v27; // edx
  __int64 v28; // rax
  int v29; // edx
  __int64 v30; // rax
  FILETIME v32[2]; // [rsp+30h] [rbp-79h] BYREF
  FILETIME FileTime; // [rsp+40h] [rbp-69h] BYREF
  __int128 v34; // [rsp+48h] [rbp-61h] BYREF
  __int64 v35; // [rsp+58h] [rbp-51h]
  _OWORD v36[2]; // [rsp+60h] [rbp-49h] BYREF
  __int128 v37; // [rsp+80h] [rbp-29h]
  __int128 v38; // [rsp+90h] [rbp-19h]
  __int64 v39; // [rsp+A0h] [rbp-9h]

  v6 = 0;
  NoDstStart = 0;
  if ( *(_QWORD *)(a2 + 32) == *(_QWORD *)(a2 + 48) && *(_QWORD *)(a2 + 40) == *(_QWORD *)(a2 + 56) )
  {
    *a5 = *(_DWORD *)(a2 + 20);
    if ( a6 )
    {
      *(_DWORD *)(a6 + 4) = 0;
      NoDstStart = GetNoDstStart((__int128 *)a2, 1, a6 + 8, v32);
      if ( NoDstStart >= 0 )
      {
        *(_DWORD *)a6 = 0;
        if ( *(_WORD *)(a6 + 266) )
          *(_DWORD *)a6 = *a5 - v32[0].dwLowDateTime;
        goto LABEL_18;
      }
    }
    return (unsigned int)NoDstStart;
  }
  v12 = a4[2];
  v13 = *(_QWORD *)(a3 + 8) + 600000000LL * v12;
  v14 = *(_QWORD *)a3 + 600000000LL * a4[3];
  if ( v13 > *a1 )
  {
    if ( v14 > *a1 )
      goto LABEL_20;
  }
  else if ( !*(_DWORD *)(a3 + 16) || v14 > *a1 )
  {
    *a5 = a4[1];
    if ( a6 )
    {
      v15 = a4[1] - a4[2];
      *(_DWORD *)a6 = v15;
      NoDstStart = -2147467259;
      *(_DWORD *)(a6 + 4) = 1;
      FileTime = (FILETIME)(*(_QWORD *)(a3 + 8) + -600000000LL * v15);
      if ( FileTimeToSystemTime(&FileTime, (LPSYSTEMTIME)(a6 + 264)) )
      {
        v16 = 1;
        *(_DWORD *)(a6 + 280) = *a5;
        return (unsigned int)GetObservanceEnd((__int128 *)a2, a3, a4, v16, (_SYSTEMTIME *)(a6 + 284));
      }
    }
    return (unsigned int)NoDstStart;
  }
  if ( !*(_DWORD *)(a3 + 16) && v13 <= *a1 )
  {
LABEL_20:
    v18 = *(_DWORD *)(a3 + 16);
    if ( v18 )
    {
      if ( v13 <= *a1 )
        return (unsigned int)-2147467259;
    }
    else if ( v14 <= *a1 )
    {
      return (unsigned int)-2147467259;
    }
    if ( !v18 )
      v12 = a4[3];
    *a5 = v12;
    if ( !a6 )
      return (unsigned int)NoDstStart;
    v19 = *(_WORD *)(a2 + 16);
    if ( !v19 || v19 == *(_WORD *)(a2 + 64) || v19 == *(_WORD *)(a2 + 66) && *(_WORD *)a2 > v19 )
    {
      v20 = *(_OWORD *)a2;
      v21 = *(_OWORD *)(a2 + 32);
      v22 = _mm_cvtsi128_si32(*(__m128i *)a2);
      v36[1] = *(_OWORD *)(a2 + 16);
      v23 = *(_OWORD *)(a2 + 48);
      v37 = v21;
      *(_QWORD *)&v21 = *(_QWORD *)(a2 + 64);
      v36[0] = v20;
      LOWORD(v36[0]) = v22 - 1;
      v38 = v23;
      v39 = v21;
    }
    else
    {
      NoDstStart = GetDstDataForPreviousYear(a2, (__int64)v36);
    }
    if ( NoDstStart < 0 )
      return (unsigned int)NoDstStart;
    v35 = 0LL;
    v34 = 0LL;
    *(_OWORD *)&v32[0].dwLowDateTime = 0LL;
    NoDstStart = GetTransitionInfo((__int64)v36, (__int64)&v34, (__int64)v32);
    if ( NoDstStart < 0 )
      return (unsigned int)NoDstStart;
    if ( v37 == v38 )
    {
      v24 = *(_DWORD *)(a3 + 16) == 0;
      v25 = v35;
      v32[0].dwLowDateTime = 0;
      *(_DWORD *)(a6 + 4) = v24;
      NoDstStart = GetNoDstStart((__int128 *)a2, v25, a6 + 8, v32);
      if ( NoDstStart < 0 )
        return (unsigned int)NoDstStart;
      *(_DWORD *)a6 = *a5 - v32[0].dwLowDateTime;
    }
    else
    {
      v26 = *a5;
      if ( (_DWORD)v35 )
      {
        v27 = v26 - v32[0].dwHighDateTime;
        v28 = v34 + 10000000LL * (int)(-60 * v27);
      }
      else
      {
        v27 = v26 - v32[0].dwLowDateTime;
        v6 = 1;
        v28 = *((_QWORD *)&v34 + 1) + 10000000LL * (int)(-60 * v27);
      }
      *(_DWORD *)a6 = v27;
      *(_DWORD *)(a6 + 4) = v6;
      v32[0] = (FILETIME)v28;
      *(_DWORD *)(a6 + 280) = *a5;
      if ( !FileTimeToSystemTime(v32, (LPSYSTEMTIME)(a6 + 264)) )
        NoDstStart = -2147467259;
    }
    if ( NoDstStart < 0 )
      return (unsigned int)NoDstStart;
    if ( *(_DWORD *)(a3 + 16) )
    {
      v29 = a4[1];
      v30 = *(_QWORD *)(a3 + 8) + 600000000LL * (a4[2] - v29);
    }
    else
    {
      v29 = *a4;
      v30 = *(_QWORD *)a3 + 600000000LL * (a4[3] - *a4);
    }
    v32[0] = (FILETIME)v30;
    *(_DWORD *)(a6 + 556) = v29;
    if ( FileTimeToSystemTime(v32, (LPSYSTEMTIME)(a6 + 540)) )
      return (unsigned int)NoDstStart;
    return (unsigned int)-2147467259;
  }
  *a5 = *a4;
  if ( a6 )
  {
    *(_DWORD *)(a6 + 4) = 0;
    NoDstStart = -2147467259;
    v17 = *a4 - a4[3];
    *(_DWORD *)a6 = v17;
    FileTime = (FILETIME)(*(_QWORD *)a3 + -600000000LL * v17);
    *(_DWORD *)(a6 + 280) = *a5;
    if ( FileTimeToSystemTime(&FileTime, (LPSYSTEMTIME)(a6 + 264)) )
    {
LABEL_18:
      v16 = 0;
      return (unsigned int)GetObservanceEnd((__int128 *)a2, a3, a4, v16, (_SYSTEMTIME *)(a6 + 284));
    }
  }
  return (unsigned int)NoDstStart;
}
