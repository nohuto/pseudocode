/*
 * XREFs of ?_DeleteUserChoice@@YGXPAUHKEY__@@PBG_N2@Z @ 0x69ABAE54
 * Callers:
 *     ?ClearUserChoice@@YGXPAUHKEY__@@PBG_N@Z @ 0x69AB7AD7 (-ClearUserChoice@@YGXPAUHKEY__@@PBG_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHDeleteProtectedValue@@YGKPAUHKEY__@@PBG1H@Z @ 0x69AB9FAB (-SHDeleteProtectedValue@@YGKPAUHKEY__@@PBG1H@Z.c)
 */

void __userpurge _DeleteUserChoice(const WCHAR *a1@<edx>, HKEY a2, const unsigned __int16 *a3, bool a4, bool a5)
{
  LSTATUS v5; // eax
  bool v6; // sf
  const unsigned __int16 *v7; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v8; // [esp+0h] [ebp-10h]
  int v9; // [esp+4h] [ebp-Ch]
  int v10; // [esp+4h] [ebp-Ch]
  HKEY phkResult; // [esp+8h] [ebp-8h] BYREF

  v5 = RegOpenKeyExW(HKEY_CURRENT_USER, a1, 0, 2u, &phkResult);
  v6 = v5 < 0;
  if ( v5 > 0 )
    v6 = 1;
  if ( !v6 )
  {
    if ( (_BYTE)a2 )
    {
      SHDeleteProtectedValue(phkResult, L"ProgId", (const unsigned __int16 *)(unsigned __int8)a3, v7, v9);
      SHDeleteProtectedValue(phkResult, L"Hash", (const unsigned __int16 *)(unsigned __int8)a3, v8, v10);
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
