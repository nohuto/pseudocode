/*
 * XREFs of sub_1801D8C78 @ 0x1801D8C78
 * Callers:
 *     sub_1801D8A14 @ 0x1801D8A14 (sub_1801D8A14.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_1801D8C78(void *a1)
{
  char FileInformation[8]; // [rsp+30h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-20h] BYREF

  FileInformation[0] = 1;
  IoStatusBlock = 0LL;
  return NtSetInformationFile(a1, &IoStatusBlock, FileInformation, 1u, FileDispositionInformation) >= 0;
}
