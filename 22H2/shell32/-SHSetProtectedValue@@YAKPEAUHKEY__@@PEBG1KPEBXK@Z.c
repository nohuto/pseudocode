/*
 * XREFs of ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800680F0
 * Callers:
 *     SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x18008FBB0 (SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x180069718 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 *     ?Unlock@CShellProtectedRegLock@@QEAAXXZ @ 0x1800BDA6C (-Unlock@CShellProtectedRegLock@@QEAAXXZ.c)
 *     ?Lock@CShellProtectedRegLock@@QEAAXXZ @ 0x1800C659C (-Lock@CShellProtectedRegLock@@QEAAXXZ.c)
 *     ??1CShellProtectedRegLock@@QEAA@XZ @ 0x1800C9064 (--1CShellProtectedRegLock@@QEAA@XZ.c)
 */

__int64 __fastcall SHSetProtectedValue(
        HKEY hkey,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        LPCVOID pvData,
        DWORD cbData)
{
  unsigned int Key; // ebx
  HKEY phkResult[4]; // [rsp+50h] [rbp-28h] BYREF

  memset(phkResult, 0, sizeof(phkResult));
  if ( (int)SHQueryToken<_TOKEN_USER>(hkey, a2, 0LL, phkResult) < 0 )
  {
    Key = 8;
  }
  else
  {
    Key = RegCreateKeyExW(hkey, L"UserChoice", 0, 0LL, 0, 0x60000u, 0LL, &phkResult[1], 0LL);
    if ( !Key )
    {
      CShellProtectedRegLock::Unlock((CShellProtectedRegLock *)phkResult);
      Key = SHSetValueW(hkey, L"UserChoice", a3, 1u, pvData, cbData);
      CShellProtectedRegLock::Lock((CShellProtectedRegLock *)phkResult);
    }
  }
  CShellProtectedRegLock::~CShellProtectedRegLock((CShellProtectedRegLock *)phkResult);
  return Key;
}
