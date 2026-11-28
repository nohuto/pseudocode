/*
 * XREFs of ?IsEduSharedPCMode@@YG_NXZ @ 0x69AAFF48
 * Callers:
 *     _ReportNavigationRestriction@8 @ 0x69AB2240 (_ReportNavigationRestriction@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __stdcall IsEduSharedPCMode()
{
  int pvData; // [esp+0h] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+4h] [ebp-8h] BYREF

  pcbData = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
    L"EduSharedPCMode",
    0x20010010u,
    0,
    &pvData,
    &pcbData);
  return pvData == 1;
}
