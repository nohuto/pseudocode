/*
 * XREFs of GetCompressedFileSizeA @ 0x1801297B0
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180027620 (Basep8BitStringToDynamicUnicodeString.c)
 *     GetCompressedFileSizeW @ 0x18007DB40 (GetCompressedFileSizeW.c)
 */

DWORD __stdcall GetCompressedFileSizeA(LPCSTR lpFileName, LPDWORD lpFileSizeHigh)
{
  DWORD CompressedFileSizeW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpFileName) )
    return -1;
  CompressedFileSizeW = GetCompressedFileSizeW(UnicodeString.Buffer, lpFileSizeHigh);
  RtlFreeUnicodeString(&UnicodeString);
  return CompressedFileSizeW;
}
