/*
 * XREFs of ?HasFileUriScheme@Common@ShellMRTHelper@@YG_NPAUHSTRING__@@@Z @ 0x69C778CC
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z @ 0x69C7835C (-Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall ShellMRTHelper::Common::HasFileUriScheme(HSTRING ecx0)
{
  const WCHAR *StringRawBuffer; // eax
  char v2; // bl
  UINT32 length; // [esp+4h] [ebp-8h] BYREF

  length = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(ecx0, &length);
  if ( length < 5 )
    return 0;
  v2 = 1;
  if ( CompareStringOrdinal(StringRawBuffer, 5, L"file:", 5, 1) != 2 )
    return 0;
  return v2;
}
