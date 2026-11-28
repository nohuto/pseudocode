/*
 * XREFs of ?_RecordFailure@CCriticalFailureHandler@@ABEXJPBGIPAK1@Z @ 0x103CC60C
 * Callers:
 *     ?HandleFailure@CCriticalFailureHandler@@QBEXPAJPBGIPAK2@Z @ 0x103CC2E2 (-HandleFailure@CCriticalFailureHandler@@QBEXPAJPBGIPAK2@Z.c)
 * Callees:
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x102083EE (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 */

void __userpurge CCriticalFailureHandler::_RecordFailure(
        const unsigned __int16 *a1@<ebx>,
        const unsigned __int16 *a2@<esi>,
        int a3,
        BYTE *lpData,
        unsigned int a5,
        unsigned int *a6,
        unsigned int *a7)
{
  BYTE Data[4]; // [esp+4h] [ebp-8h] BYREF
  HKEY phkResult; // [esp+8h] [ebp-4h] BYREF

  if ( !RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0, 1u, 0x20006u, 0, &phkResult, 0) )
  {
    SHRegSetString(0, phkResult, (const WCHAR *)&stru_10094468, lpData, a2, a1);
    *(_DWORD *)Data = a5;
    RegSetValueExW(phkResult, L"PreviousFailure_SourceLine", 0, 4u, Data, 4u);
    *(_DWORD *)Data = a3;
    RegSetValueExW(phkResult, L"PreviousFailure_Result", 0, 4u, Data, 4u);
    if ( a6 )
    {
      *(_DWORD *)Data = *a6;
      RegSetValueExW(phkResult, L"PreviousFailure_Arg1", 0, 4u, Data, 4u);
    }
    if ( a7 )
    {
      *(_DWORD *)Data = *a7;
      RegSetValueExW(phkResult, L"PreviousFailure_Arg2", 0, 4u, Data, 4u);
    }
    RegCloseKey(phkResult);
  }
}
