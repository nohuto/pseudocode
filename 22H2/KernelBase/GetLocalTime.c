/*
 * XREFs of GetLocalTime @ 0x180062120
 * Callers:
 *     GetDateFormatInternal @ 0x180071084 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x18007769C (GetTimeFormatInternal.c)
 *     GetDateFormatA @ 0x180089E20 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x18008BFF0 (GetTimeFormatA.c)
 * Callees:
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x180001980 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x1800621F8 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     GetSystemTimeAndBias @ 0x1800B3760 (GetSystemTimeAndBias.c)
 */

void __stdcall GetLocalTime(LPSYSTEMTIME lpSystemTime)
{
  __int64 SystemTimeAndBias; // rax
  __int64 v3; // [rsp+20h] [rbp-20h] BYREF
  __int64 v4; // [rsp+28h] [rbp-18h] BYREF
  SYSTEMTIME UniversalTime; // [rsp+30h] [rbp-10h] BYREF
  __int64 v6; // [rsp+58h] [rbp+18h] BYREF
  __int64 v7; // [rsp+60h] [rbp+20h] BYREF
  __int64 v8; // [rsp+68h] [rbp+28h] BYREF

  if ( *(_DWORD *)(BaseStaticServerData + 2504) != -1 )
  {
    v7 = MEMORY[0x7FFE0014];
    while ( 1 )
    {
      v6 = *(_QWORD *)(BaseStaticServerData + 2492);
      if ( HIDWORD(v6) == *(_DWORD *)(BaseStaticServerData + 2500) )
        break;
      _mm_pause();
    }
    SystemTimeAndBias = v7;
LABEL_10:
    v4 = SystemTimeAndBias - v6;
    LocalFileTimeToLocalSystemTimeInternal(&v4, lpSystemTime, &v6);
    return;
  }
  SystemTimeAndBias = GetSystemTimeAndBias(&v6, &v3, &v8);
  v7 = SystemTimeAndBias;
  if ( !v3 && !v8 || SystemTimeAndBias > v3 && SystemTimeAndBias < v8 )
    goto LABEL_10;
  LocalFileTimeToLocalSystemTimeInternal(&v7, &UniversalTime, 0LL);
  SystemTimeToTzSpecificLocalTimeEx(0LL, &UniversalTime, lpSystemTime);
}
