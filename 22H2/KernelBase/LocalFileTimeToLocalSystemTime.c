/*
 * XREFs of LocalFileTimeToLocalSystemTime @ 0x1801266A0
 * Callers:
 *     <none>
 * Callees:
 *     GetTzSpecificTimeBias @ 0x180061070 (GetTzSpecificTimeBias.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x1800621F8 (LocalFileTimeToLocalSystemTimeInternal.c)
 */

BOOL __cdecl LocalFileTimeToLocalSystemTime(
        const TIME_ZONE_INFORMATION *timeZoneInformation,
        const FILETIME *localFileTime,
        SYSTEMTIME *localSystemTime)
{
  unsigned __int16 v7[12]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  return (unsigned int)LocalFileTimeToLocalSystemTimeInternal((__int64 *)localFileTime, v7, 0LL)
      && (unsigned int)GetTzSpecificTimeBias((__int64)timeZoneInformation, (LARGE_INTEGER *)localFileTime, v7[0], &v8)
      && (unsigned int)LocalFileTimeToLocalSystemTimeInternal((__int64 *)localFileTime, localSystemTime, (__int64)&v8);
}
