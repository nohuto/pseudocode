/*
 * XREFs of ?_DeleteUserChoice@@YGXPAUHKEY__@@PBG_N2@Z @ 0x101A760C
 * Callers:
 *     ?ClearUserChoice@@YGXPAUHKEY__@@PBG_N@Z @ 0x101A5F36 (-ClearUserChoice@@YGXPAUHKEY__@@PBG_N@Z.c)
 * Callees:
 *     ?SHDeleteProtectedValue@@YGKPAUHKEY__@@PBG1H@Z @ 0x101A6E74 (-SHDeleteProtectedValue@@YGKPAUHKEY__@@PBG1H@Z.c)
 */

void __userpurge _DeleteUserChoice(const WCHAR *a1@<edx>, HKEY a2, const unsigned __int16 *a3, bool a4, bool a5)
{
  LSTATUS v5; // eax
  bool v6; // sf
  const unsigned __int16 *v7; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v8; // [esp+0h] [ebp-8h]
  HKEY phkResult; // [esp+4h] [ebp-4h] BYREF

  v5 = RegOpenKeyExW(HKEY_CURRENT_USER, a1, 0, 2u, &phkResult);
  v6 = v5 < 0;
  if ( v5 > 0 )
    v6 = 1;
  if ( !v6 )
  {
    if ( (_BYTE)a2 )
    {
      SHDeleteProtectedValue(
        (unsigned __int16 *)phkResult,
        L"ProgId",
        (const unsigned __int16 *)(unsigned __int8)a3,
        v7,
        (int)phkResult);
      SHDeleteProtectedValue(
        (unsigned __int16 *)phkResult,
        L"Hash",
        (const unsigned __int16 *)(unsigned __int8)a3,
        v8,
        (int)phkResult);
    }
    else if ( (_BYTE)a3 )
    {
      RegDeleteKeyW(phkResult, L"UserChoice");
    }
    else
    {
      SHDeleteValueW(phkResult, L"UserChoice", L"ProgId");
      SHDeleteValueW(phkResult, L"UserChoice", L"Hash");
    }
    RegCloseKey(phkResult);
  }
}
