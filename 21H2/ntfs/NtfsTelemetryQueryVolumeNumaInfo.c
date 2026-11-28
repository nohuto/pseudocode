/*
 * XREFs of NtfsTelemetryQueryVolumeNumaInfo @ 0x1C0259278
 * Callers:
 *     NtfsQueryVolumeNumaInfo @ 0x1C0220F28 (NtfsQueryVolumeNumaInfo.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0022F44 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002BE9C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 */

char NtfsTelemetryQueryVolumeNumaInfo()
{
  char result; // al
  __int64 v1; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v2[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v3; // [rsp+58h] [rbp-20h]
  int v4; // [rsp+60h] [rbp-18h]
  int v5; // [rsp+64h] [rbp-14h]

  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - qword_1C0096EF8 > *((__int64 *)&xmmword_1C0096EE8 + 1) )
  {
    qword_1C0096EF8 = MEMORY[0xFFFFF78000000014];
    if ( (unsigned int)dword_1C0096078 > 4 )
    {
      result = tlgKeywordOn((__int64)&dword_1C0096078, 0x400000000000LL);
      if ( result )
      {
        v5 = 0;
        v3 = &v1;
        v1 = 0x1000000LL;
        v4 = 8;
        return tlgWriteTransfer_EtwWriteTransfer(
                 (__int64)&dword_1C0096078,
                 (unsigned __int8 *)dword_1C006DC17,
                 0LL,
                 0LL,
                 3u,
                 (PEVENT_DATA_DESCRIPTOR)v2);
      }
    }
  }
  return result;
}
