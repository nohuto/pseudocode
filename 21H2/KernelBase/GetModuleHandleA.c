/*
 * XREFs of GetModuleHandleA @ 0x180026B20
 * Callers:
 *     CreateRemoteThreadEx @ 0x180024DD0 (CreateRemoteThreadEx.c)
 *     CreateProcessInternalW @ 0x180041580 (CreateProcessInternalW.c)
 * Callees:
 *     GetModuleHandleW @ 0x180026B80 (GetModuleHandleW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180027620 (Basep8BitStringToDynamicUnicodeString.c)
 */

HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)
{
  HMODULE ModuleHandleW; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !lpModuleName )
    return (HMODULE)NtCurrentPeb()->ImageBaseAddress;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpModuleName) )
    return 0LL;
  ModuleHandleW = GetModuleHandleW(UnicodeString.Buffer);
  RtlFreeUnicodeString(&UnicodeString);
  return ModuleHandleW;
}
