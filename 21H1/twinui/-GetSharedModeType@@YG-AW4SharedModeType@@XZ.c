/*
 * XREFs of ?GetSharedModeType@@YG?AW4SharedModeType@@XZ @ 0x10331FEE
 * Callers:
 *     ?GetAllowedOverrideFolderParsingName@@YGJQBGPAPAG@Z @ 0x103306CF (-GetAllowedOverrideFolderParsingName@@YGJQBGPAPAG@Z.c)
 * Callees:
 *     <none>
 */

int GetSharedModeType()
{
  int result; // eax
  int v1; // [esp+0h] [ebp-10h] BYREF
  DWORD v2; // [esp+4h] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+8h] [ebp-8h] BYREF
  int pvData; // [esp+Ch] [ebp-4h] BYREF

  result = `GetSharedModeType'::`2'::sharedModeCached;
  if ( `GetSharedModeType'::`2'::sharedModeCached == -1 )
  {
    pcbData = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
      L"SharedPCMode",
      0x20010010u,
      0,
      &pvData,
      &pcbData);
    v2 = 4;
    RegGetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
      L"DoNotCacheSharedPCMode",
      0x20010010u,
      0,
      &v1,
      &v2);
    result = pvData;
    if ( !v1 )
      `GetSharedModeType'::`2'::sharedModeCached = pvData;
  }
  return result;
}
