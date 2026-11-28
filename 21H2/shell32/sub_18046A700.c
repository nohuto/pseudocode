/*
 * XREFs of sub_18046A700 @ 0x18046A700
 * Callers:
 *     sub_1804643D8 @ 0x1804643D8 (sub_1804643D8.c)
 *     sub_18046C04C @ 0x18046C04C (sub_18046C04C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

signed int __fastcall sub_18046A700(__int64 a1, void *a2, _DWORD *a3)
{
  NTSTATUS v4; // eax
  signed int result; // eax
  bool v6; // sf
  _BYTE FsInformation[4]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+34h] [rbp-24h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-20h] BYREF

  *a3 = *(_BYTE *)(a1 + 240) != 0 ? 4 : 0;
  v4 = NtQueryVolumeInformationFile(a2, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
  result = RtlNtStatusToDosError(v4);
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( !v6 )
    *a3 |= (v8 & 0x10 | (v8 >> 8) & 0x20) >> 4;
  return result;
}
