/*
 * XREFs of ?IsValidProfile@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AAE_NPAUHKEY__@@@Z @ 0x103BF7E2
 * Callers:
 *     _lambda_6ff22d41e3b908377490b3c0fe02a413_::operator() @ 0x101520D7 (_lambda_6ff22d41e3b908377490b3c0fe02a413_--operator().c)
 * Callees:
 *     <none>
 */

char __thiscall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::IsValidProfile(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *this,
        HKEY hKey)
{
  DWORD *v2; // esi
  _DWORD v4[4]; // [esp+4h] [ebp-18h] BYREF
  DWORD cbData; // [esp+14h] [ebp-8h] BYREF
  DWORD Type; // [esp+18h] [ebp-4h] BYREF

  v4[0] = L"AppUserModelId";
  v2 = v4;
  v4[1] = 1;
  v4[2] = L"ConfigLevel";
  v4[3] = 4;
  while ( !RegQueryValueExW(hKey, (LPCWSTR)*v2, 0, &Type, 0, &cbData) && Type == v2[1] && cbData )
  {
    v2 += 2;
    if ( v2 == &cbData )
      return 1;
  }
  return 0;
}
