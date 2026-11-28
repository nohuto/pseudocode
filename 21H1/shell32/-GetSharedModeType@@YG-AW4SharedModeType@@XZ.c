/*
 * XREFs of ?GetSharedModeType@@YG?AW4SharedModeType@@XZ @ 0x698AFEBC
 * Callers:
 *     ?IsExplorerSharedPCMode@@YG_NXZ @ 0x698AFE57 (-IsExplorerSharedPCMode@@YG_NXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int GetSharedModeType()
{
  int result; // eax
  int v1; // [esp+0h] [ebp-14h] BYREF
  DWORD v2; // [esp+4h] [ebp-10h] BYREF
  DWORD pcbData; // [esp+8h] [ebp-Ch] BYREF
  int pvData; // [esp+Ch] [ebp-8h] BYREF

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
