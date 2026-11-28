/*
 * XREFs of ?SHDeleteProtectedValue@@YGKPAUHKEY__@@PBG1H@Z @ 0x101A6E74
 * Callers:
 *     ?_DeleteUserChoice@@YGXPAUHKEY__@@PBG_N2@Z @ 0x101A760C (-_DeleteUserChoice@@YGXPAUHKEY__@@PBG_N2@Z.c)
 * Callees:
 *     ??1CShellProtectedRegLock@@QAE@XZ @ 0x101A5A1A (--1CShellProtectedRegLock@@QAE@XZ.c)
 *     ?Init@CShellProtectedRegLock@@QAEKPAUHKEY__@@PBG_N@Z @ 0x101A63DA (-Init@CShellProtectedRegLock@@QAEKPAUHKEY__@@PBG_N@Z.c)
 *     ?Lock@CShellProtectedRegLock@@QAEXXZ @ 0x101A64F0 (-Lock@CShellProtectedRegLock@@QAEXXZ.c)
 *     ?Unlock@CShellProtectedRegLock@@QAEXXZ @ 0x101A7410 (-Unlock@CShellProtectedRegLock@@QAEXXZ.c)
 */

void **__userpurge SHDeleteProtectedValue@<eax>(
        unsigned __int16 *a1@<ecx>,
        const WCHAR *pszValue,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5)
{
  void **v6; // ebx
  unsigned int v7; // esi
  HKEY v9[4]; // [esp+Ch] [ebp-1Ch] BYREF
  DWORD cValues; // [esp+1Ch] [ebp-Ch] BYREF
  DWORD cSubKeys; // [esp+20h] [ebp-8h] BYREF
  HKEY phkResult; // [esp+24h] [ebp-4h] BYREF

  memset(v9, 0, sizeof(v9));
  v6 = (void **)CShellProtectedRegLock::Init(v9, (unsigned int)a1, (HKEY)a1, a1, (bool)a1);
  if ( !v6 )
  {
    CShellProtectedRegLock::Unlock((CShellProtectedRegLock *)v9);
    v6 = (void **)SHDeleteValueW((HKEY)a1, L"UserChoice", pszValue);
    v7 = 1;
    if ( !a3 || RegOpenKeyExW((HKEY)a1, L"UserChoice", 0, 1u, &phkResult) )
      goto LABEL_9;
    if ( !RegQueryInfoKeyW(phkResult, 0, 0, 0, &cSubKeys, 0, 0, &cValues, 0, 0, 0, 0) && !cSubKeys && !cValues )
      v7 = RegDeleteKeyExW((HKEY)a1, L"UserChoice", 0, 0) != 0;
    RegCloseKey(phkResult);
    if ( v7 )
LABEL_9:
      CShellProtectedRegLock::Lock((CShellProtectedRegLock *)v9, v6, v7);
  }
  CShellProtectedRegLock::~CShellProtectedRegLock((CShellProtectedRegLock *)v9);
  return v6;
}
