/*
 * XREFs of sub_1805AA694 @ 0x1805AA694
 * Callers:
 *     sub_180470998 @ 0x180470998 (sub_180470998.c)
 * Callees:
 *     sub_1805AA448 @ 0x1805AA448 (sub_1805AA448.c)
 */

signed int __fastcall sub_1805AA694(
        HANDLE FileHandle,
        const WCHAR *a2,
        const WCHAR *a3,
        char *a4,
        ULONG InputBufferLength)
{
  signed int result; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  result = sub_1805AA448(a4, (__int64)a2, a2, a3, &InputBufferLength);
  if ( result >= 0 )
  {
    IoStatusBlock = 0LL;
    result = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x4000078u, a4, InputBufferLength, a4, 0x1000u);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
