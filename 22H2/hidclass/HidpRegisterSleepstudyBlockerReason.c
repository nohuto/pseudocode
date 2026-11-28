/*
 * XREFs of HidpRegisterSleepstudyBlockerReason @ 0x1C000DB60
 * Callers:
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000D7E0 (HidpRegisterSleepstudyBlockerReasons.c)
 * Callees:
 *     RtlUnicodeStringPrintf @ 0x1C000DC80 (RtlUnicodeStringPrintf.c)
 *     __security_check_cookie @ 0x1C0010090 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_d @ 0x1C0017068 (WPP_RECORDER_SF_d.c)
 */

__int64 __fastcall HidpRegisterSleepstudyBlockerReason(__int128 *a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5)
{
  __int128 v5; // xmm7
  __int128 v6; // xmm6
  int v7; // edx
  NTSTATUS v8; // ebx
  int v9; // r9d
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-278h] BYREF
  __int128 v12; // [rsp+40h] [rbp-268h] BYREF
  __int128 v13; // [rsp+50h] [rbp-258h] BYREF
  char v14; // [rsp+60h] [rbp-248h] BYREF

  v5 = *a3;
  v6 = *a1;
  *(_QWORD *)&DestinationString.Length = 0x2000000LL;
  DestinationString.Buffer = (wchar_t *)&v14;
  v8 = RtlUnicodeStringPrintf(&DestinationString, L"%wZ (%s)", a2);
  if ( v8 >= 0 )
  {
    v12 = v5;
    v13 = v6;
    v8 = SleepstudyHelper_RegisterComponentEx(g_SleepstudyLibraryHandle, &v13, &v12, &DestinationString, a5);
    if ( v8 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 99;
      goto LABEL_7;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = 98;
LABEL_7:
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(
      WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink,
      v7,
      11,
      v9,
      (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids,
      v8);
  }
  return (unsigned int)v8;
}
