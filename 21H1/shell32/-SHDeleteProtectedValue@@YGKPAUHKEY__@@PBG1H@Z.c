/*
 * XREFs of ?SHDeleteProtectedValue@@YGKPAUHKEY__@@PBG1H@Z @ 0x69AB9FAB
 * Callers:
 *     ?_DeleteUserChoice@@YGXPAUHKEY__@@PBG_N2@Z @ 0x69ABAE54 (-_DeleteUserChoice@@YGXPAUHKEY__@@PBG_N2@Z.c)
 * Callees:
 *     ?Init@CShellProtectedRegLock@@QAEKPAUHKEY__@@PBG_N@Z @ 0x698C9F74 (-Init@CShellProtectedRegLock@@QAEKPAUHKEY__@@PBG_N@Z.c)
 *     ??1CShellProtectedRegLock@@QAE@XZ @ 0x698C9FB1 (--1CShellProtectedRegLock@@QAE@XZ.c)
 *     ?Lock@CShellProtectedRegLock@@QAEXXZ @ 0x698CA006 (-Lock@CShellProtectedRegLock@@QAEXXZ.c)
 *     ?Unlock@CShellProtectedRegLock@@QAEXXZ @ 0x698CA045 (-Unlock@CShellProtectedRegLock@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void **__userpurge SHDeleteProtectedValue@<eax>(
        HKEY a1@<ecx>,
        const WCHAR *pszValue,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5)
{
  void **v6; // ebx
  unsigned int v7; // esi
  const unsigned __int16 *v9; // [esp+0h] [ebp-48h]
  bool v10; // [esp+4h] [ebp-44h]
  HKEY phkResult; // [esp+18h] [ebp-30h] BYREF
  HKEY v12[4]; // [esp+1Ch] [ebp-2Ch] BYREF
  DWORD cValues; // [esp+2Ch] [ebp-1Ch] BYREF
  DWORD cSubKeys[6]; // [esp+30h] [ebp-18h] BYREF

  memset(v12, 0, sizeof(v12));
  cSubKeys[5] = 0;
  v6 = (void **)CShellProtectedRegLock::Init(v12, a1, v9, v10);
  if ( !v6 )
  {
    CShellProtectedRegLock::Unlock((HANDLE *)v12);
    v6 = (void **)SHDeleteValueW(a1, L"UserChoice", pszValue);
    v7 = 1;
    if ( !a3 || RegOpenKeyExW(a1, L"UserChoice", 0, 1u, &phkResult) )
      goto LABEL_9;
    if ( !RegQueryInfoKeyW(phkResult, 0, 0, 0, cSubKeys, 0, 0, &cValues, 0, 0, 0, 0) && !cSubKeys[0] && !cValues )
      v7 = RegDeleteKeyExW(a1, L"UserChoice", 0, 0) != 0;
    RegCloseKey(phkResult);
    if ( v7 )
LABEL_9:
      CShellProtectedRegLock::Lock((CShellProtectedRegLock *)v12, v6, v7);
  }
  CShellProtectedRegLock::~CShellProtectedRegLock((CShellProtectedRegLock *)v12);
  return v6;
}
