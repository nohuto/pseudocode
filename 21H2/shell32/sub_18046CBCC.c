/*
 * XREFs of sub_18046CBCC @ 0x18046CBCC
 * Callers:
 *     sub_180464D60 @ 0x180464D60 (sub_180464D60.c)
 *     sub_180468C74 @ 0x180468C74 (sub_180468C74.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

signed int __fastcall sub_18046CBCC(HANDLE FileHandle, _QWORD *a2, ULONG *a3)
{
  ULONG i; // edi
  signed int result; // eax
  PVOID v8; // rsi
  int v9; // ebx
  PVOID FileInformation; // [rsp+30h] [rbp-48h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-40h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  for ( i = 544; ; i *= 2 )
  {
    result = sub_1800484CC((__int64)FileHandle, 64, i, &FileInformation);
    if ( result < 0 )
      break;
    v8 = FileInformation;
    v9 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, i, FileStreamInformation);
    if ( v9 >= 0 && IoStatusBlock.Information )
    {
      *a2 = v8;
      result = 0;
      *a3 = i;
      return result;
    }
    LocalFree(v8);
    if ( v9 >= 0 )
      return -2147024637;
    if ( v9 != -2147483643 && v9 != -1073741789 )
    {
      result = RtlNtStatusToDosError(v9);
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
      return result;
    }
  }
  return result;
}
