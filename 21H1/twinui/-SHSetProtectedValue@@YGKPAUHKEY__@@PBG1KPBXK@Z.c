/*
 * XREFs of ?SHSetProtectedValue@@YGKPAUHKEY__@@PBG1KPBXK@Z @ 0x103BE213
 * Callers:
 *     SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x103BD55B (SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 * Callees:
 *     ??1CShellProtectedRegLock@@QAE@XZ @ 0x101A5A1A (--1CShellProtectedRegLock@@QAE@XZ.c)
 *     ?Init@CShellProtectedRegLock@@QAEKPAUHKEY__@@PBG_N@Z @ 0x101A63DA (-Init@CShellProtectedRegLock@@QAEKPAUHKEY__@@PBG_N@Z.c)
 *     ?Lock@CShellProtectedRegLock@@QAEXXZ @ 0x101A64F0 (-Lock@CShellProtectedRegLock@@QAEXXZ.c)
 *     ?Unlock@CShellProtectedRegLock@@QAEXXZ @ 0x101A7410 (-Unlock@CShellProtectedRegLock@@QAEXXZ.c)
 */

LSTATUS __userpurge SHSetProtectedValue@<eax>(
        unsigned __int16 *a1@<ecx>,
        void **a2@<ebx>,
        const WCHAR *pszValue,
        const unsigned __int16 *a4,
        LPCVOID pvData,
        DWORD cbData,
        const void *a7,
        unsigned int a8)
{
  LSTATUS v9; // esi
  HKEY v11[4]; // [esp+8h] [ebp-10h] BYREF

  memset(v11, 0, sizeof(v11));
  v9 = CShellProtectedRegLock::Init(v11, (unsigned int)a1, (HKEY)a1, a1, (bool)a1);
  if ( !v9 )
  {
    CShellProtectedRegLock::Unlock((HANDLE *)v11);
    v9 = SHSetValueW((HKEY)a1, L"UserChoice", pszValue, 1u, pvData, cbData);
    CShellProtectedRegLock::Lock((CShellProtectedRegLock *)v11, a2, v9);
  }
  CShellProtectedRegLock::~CShellProtectedRegLock((CShellProtectedRegLock *)v11);
  return v9;
}
