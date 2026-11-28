/*
 * XREFs of RemoveDirectoryA @ 0x180127F20
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180027620 (Basep8BitStringToDynamicUnicodeString.c)
 *     RemoveDirectoryW @ 0x180078F20 (RemoveDirectoryW.c)
 */

BOOL __stdcall RemoveDirectoryA(LPCSTR lpPathName)
{
  BOOL result; // eax
  BOOL v2; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  result = Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpPathName);
  if ( result )
  {
    v2 = RemoveDirectoryW(UnicodeString.Buffer);
    RtlFreeUnicodeString(&UnicodeString);
    return v2;
  }
  return result;
}
