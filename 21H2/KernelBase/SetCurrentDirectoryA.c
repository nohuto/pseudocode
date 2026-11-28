/*
 * XREFs of SetCurrentDirectoryA @ 0x18012AE10
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180027620 (Basep8BitStringToDynamicUnicodeString.c)
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetCurrentDirectoryA(LPCSTR lpPathName)
{
  BOOL v1; // ebx
  int v4; // eax
  _UNICODE_STRING name; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( !lpPathName )
  {
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&name, lpPathName) )
    return 0;
  v4 = RtlSetCurrentDirectory_U(&name);
  if ( v4 >= 0 )
    goto LABEL_11;
  if ( name.Length <= 2u || *name.Buffer != 34 )
    goto LABEL_10;
  RtlFreeUnicodeString(&name);
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&name, lpPathName + 1) )
    return 0;
  v4 = RtlSetCurrentDirectory_U(&name);
  if ( v4 >= 0 )
LABEL_11:
    v1 = 1;
  else
LABEL_10:
    BaseSetLastNTError(v4);
  RtlFreeUnicodeString(&name);
  return v1;
}
