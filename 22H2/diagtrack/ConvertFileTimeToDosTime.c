/*
 * XREFs of ConvertFileTimeToDosTime @ 0x18024F2EC
 * Callers:
 *     GetFileTimeStamp @ 0x18024EA84 (GetFileTimeStamp.c)
 * Callees:
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ConvertSystemTimeToDosTime @ 0x18024F3C8 (ConvertSystemTimeToDosTime.c)
 *     LogErrorFxn @ 0x1802B06D8 (LogErrorFxn.c)
 */

__int64 __fastcall ConvertFileTimeToDosTime(const FILETIME *a1, _WORD *a2, _WORD *a3)
{
  signed int LastError; // eax
  __int64 v6; // rcx
  unsigned int v7; // r10d
  int v8; // r10d
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // r10d
  _SYSTEMTIME SystemTime; // [rsp+30h] [rbp-38h] BYREF

  if ( a3 )
    *a3 = 0;
  if ( a2 )
    *a2 = 0;
  if ( !a1 || !a2 || !a3 )
  {
    v8 = -2147024809;
LABEL_18:
    v10 = (unsigned int)v8;
    goto LABEL_19;
  }
  SystemTime = 0LL;
  if ( FileTimeToSystemTime(a1, &SystemTime) )
  {
    v8 = 0;
  }
  else
  {
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
    LogErrorFxn(v6, v7);
  }
  if ( v8 < 0 )
    goto LABEL_18;
  v9 = ConvertSystemTimeToDosTime(&SystemTime, a2, a3);
  if ( v9 < 0 )
  {
    v10 = (unsigned int)v9;
LABEL_19:
    LogErrorFxn(a1, v10);
    return v11;
  }
  return 0;
}
