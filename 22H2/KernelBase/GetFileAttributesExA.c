/*
 * XREFs of GetFileAttributesExA @ 0x180129310
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180027620 (Basep8BitStringToDynamicUnicodeString.c)
 *     GetFileAttributesExW @ 0x18002A230 (GetFileAttributesExW.c)
 */

BOOL __stdcall GetFileAttributesExA(LPCSTR lpFileName, GET_FILEEX_INFO_LEVELS fInfoLevelId, LPVOID lpFileInformation)
{
  BOOL result; // eax
  BOOL FileAttributes; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  result = Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpFileName);
  if ( result )
  {
    FileAttributes = GetFileAttributesExW(UnicodeString.Buffer, fInfoLevelId, lpFileInformation);
    RtlFreeUnicodeString(&UnicodeString);
    return FileAttributes;
  }
  return result;
}
