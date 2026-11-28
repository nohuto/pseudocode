/*
 * XREFs of AddTimeZoneRules @ 0x180001C2C
 * Callers:
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x180001980 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x180127400 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     AddTimeZoneRule @ 0x180001DF4 (AddTimeZoneRule.c)
 *     RtlpGetLastBias @ 0x180001E4C (RtlpGetLastBias.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x180061AF8 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     GetCutOverTime @ 0x180061B98 (GetCutOverTime.c)
 */

__int64 __fastcall AddTimeZoneRules(__int64 a1, __int64 a2, __int16 a3, unsigned int a4)
{
  unsigned int v5; // r12d
  unsigned int v7; // r13d
  __int64 v10; // rdx
  __int64 v11; // r8
  __int16 v12; // r9
  unsigned int LastBias; // r14d
  __int64 v14; // rcx
  __int64 QuadPart; // rax
  LARGE_INTEGER *p_SystemTime; // r8
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 *v19; // r8
  LARGE_INTEGER v21; // [rsp+30h] [rbp-30h] BYREF
  __int64 v22; // [rsp+38h] [rbp-28h] BYREF
  LARGE_INTEGER CurrentTime; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+48h] [rbp-18h] BYREF
  __int128 v25; // [rsp+50h] [rbp-10h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+98h] [rbp+38h] BYREF

  v5 = *(_DWORD *)a2 + *(_DWORD *)(a2 + 84);
  v7 = *(_DWORD *)a2 + *(_DWORD *)(a2 + 168);
  v25 = 0LL;
  WORD1(v25) = 1;
  WORD3(v25) = 1;
  LOWORD(v25) = a3 + 1;
  if ( !(unsigned int)LocalSystemTimeToLocalFileTimeInternal(&v25, &v22, 0LL) )
    return 0LL;
  LastBias = RtlpGetLastBias(a2, v10, v11, 0LL);
  v24 = v22 + 10000000LL * (int)(60 * LastBias);
  if ( *(_WORD *)(a2 + 70) != v12 && *(_WORD *)(a2 + 154) != v12 )
  {
    LOWORD(v25) = a3;
    if ( (unsigned int)LocalSystemTimeToLocalFileTimeInternal(&v25, &CurrentTime, 0LL)
      && (unsigned int)GetCutOverTime(
                         (PTIME_FIELDS)(a2 + 68),
                         (PTIME_FIELDS)(a2 + 152),
                         &CurrentTime,
                         &SystemTime,
                         &v21) )
    {
      if ( a4 )
      {
        v14 = 10000000LL * (int)(60 * v7) + SystemTime.QuadPart;
        SystemTime.QuadPart = v14;
        QuadPart = 10000000LL * (int)(60 * v5) + v21.QuadPart;
        v21.QuadPart = QuadPart;
      }
      else
      {
        QuadPart = v21.QuadPart;
        v14 = SystemTime.QuadPart;
      }
      if ( *(_WORD *)(a2 + 70) == 1 && *(_WORD *)(a2 + 72) == 1 && !*(_WORD *)(a2 + 74) && !*(_WORD *)(a2 + 76) )
      {
        v14 &= -(__int64)(*(_WORD *)(a2 + 78) != 0);
        SystemTime.QuadPart = v14;
      }
      if ( *(_WORD *)(a2 + 154) == 1 && *(_WORD *)(a2 + 156) == 1 && !*(_WORD *)(a2 + 158) && !*(_WORD *)(a2 + 160) )
      {
        QuadPart &= -(__int64)(*(_WORD *)(a2 + 162) != 0);
        v21.QuadPart = QuadPart;
      }
      if ( QuadPart >= v14 )
      {
        AddTimeZoneRule(a1, v7, &SystemTime, a4);
        p_SystemTime = &v21;
        v17 = v5;
      }
      else
      {
        AddTimeZoneRule(a1, v5, &v21, a4);
        p_SystemTime = &SystemTime;
        v17 = v7;
      }
      AddTimeZoneRule(a1, v17, p_SystemTime, a4);
      goto LABEL_13;
    }
    return 0LL;
  }
LABEL_13:
  if ( a4 )
  {
    v18 = a4;
    v19 = &v24;
  }
  else
  {
    v18 = 0LL;
    v19 = &v22;
  }
  AddTimeZoneRule(a1, LastBias, v19, v18);
  return 1LL;
}
