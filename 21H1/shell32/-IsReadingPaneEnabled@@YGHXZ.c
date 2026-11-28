/*
 * XREFs of ?IsReadingPaneEnabled@@YGHXZ @ 0x69BEEF55
 * Callers:
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UAGJXZ @ 0x69BEE920 (-Dispatch@CReadingPaneHostUpdateWorkItem@@UAGJXZ.c)
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UAGJXZ @ 0x69BEEAE0 (-Dispatch@CReadingPaneUpdateWorkItem@@UAGJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall IsReadingPaneEnabled()
{
  int v0; // ebx
  DWORD pdwType; // [esp+Ch] [ebp-10h] BYREF
  DWORD pcbData; // [esp+10h] [ebp-Ch] BYREF
  int pvData; // [esp+14h] [ebp-8h] BYREF

  pvData = 0;
  pcbData = 4;
  pdwType = 4;
  v0 = 1;
  if ( !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"ShowPreviewHandlers",
          &pdwType,
          &pvData,
          &pcbData) )
    return pvData != 0;
  pcbData = 4;
  if ( !SHGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"DefaultValue",
          &pdwType,
          &pvData,
          &pcbData) )
    return pvData != 0;
  return v0;
}
