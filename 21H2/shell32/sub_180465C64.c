/*
 * XREFs of sub_180465C64 @ 0x180465C64
 * Callers:
 *     sub_180465D7C @ 0x180465D7C (sub_180465D7C.c)
 *     sub_180469E3C @ 0x180469E3C (sub_180469E3C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180465C64(void *a1)
{
  unsigned int v1; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-248h] BYREF
  _DWORD FsInformation[136]; // [rsp+40h] [rbp-238h] BYREF

  v1 = 0;
  if ( NtQueryVolumeInformationFile(a1, &IoStatusBlock, FsInformation, 0x218u, FileFsAttributeInformation) >= 0 )
    return FsInformation[0];
  return v1;
}
