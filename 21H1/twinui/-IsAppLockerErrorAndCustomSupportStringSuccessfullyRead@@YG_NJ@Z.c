/*
 * XREFs of ?IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YG_NJ@Z @ 0x101AE4AD
 * Callers:
 *     _GetActivationError @ 0x101AEFFF (_GetActivationError.c)
 * Callees:
 *     <none>
 */

bool __thiscall IsAppLockerErrorAndCustomSupportStringSuccessfullyRead(void *this)
{
  bool v1; // bl
  DWORD cbData; // [esp+4h] [ebp-8h] BYREF
  HKEY phkResult; // [esp+8h] [ebp-4h] BYREF

  v1 = 0;
  cbData = 4168;
  if ( this == (void *)-2147023636
    && !RegCreateKeyW(HKEY_LOCAL_MACHINE, L"Software\\Policies\\Microsoft\\Windows\\Explorer", &phkResult) )
  {
    v1 = RegQueryValueExW(phkResult, L"AdminInfoUrl", 0, 0, &byte_1043EB38, &cbData) == 0;
    RegCloseKey(phkResult);
  }
  return v1;
}
