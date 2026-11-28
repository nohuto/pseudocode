/*
 * XREFs of ?SHSetProtectedValue@@YGKPAUHKEY__@@PBG1KPBXK@Z @ 0x698C9F10
 * Callers:
 *     SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x698C9A33 (SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 * Callees:
 *     ?Init@CShellProtectedRegLock@@QAEKPAUHKEY__@@PBG_N@Z @ 0x698C9F74 (-Init@CShellProtectedRegLock@@QAEKPAUHKEY__@@PBG_N@Z.c)
 *     ??1CShellProtectedRegLock@@QAE@XZ @ 0x698C9FB1 (--1CShellProtectedRegLock@@QAE@XZ.c)
 *     ?Lock@CShellProtectedRegLock@@QAEXXZ @ 0x698CA006 (-Lock@CShellProtectedRegLock@@QAEXXZ.c)
 *     ?Unlock@CShellProtectedRegLock@@QAEXXZ @ 0x698CA045 (-Unlock@CShellProtectedRegLock@@QAEXXZ.c)
 */

LSTATUS __userpurge SHSetProtectedValue@<eax>(
        unsigned __int16 *a1@<ecx>,
        const WCHAR *pszValue,
        const unsigned __int16 *a3,
        LPCVOID pvData,
        DWORD cbData,
        const void *a6,
        unsigned int a7)
{
  LSTATUS v8; // esi
  _DWORD v10[4]; // [esp+8h] [ebp-10h] BYREF

  memset(v10, 0, sizeof(v10));
  v8 = CShellProtectedRegLock::Init((CShellProtectedRegLock *)v10, (HKEY)a1, a1, (bool)a1);
  if ( !v8 )
  {
    CShellProtectedRegLock::Unlock((CShellProtectedRegLock *)v10);
    v8 = SHSetValueW((HKEY)a1, L"UserChoice", pszValue, 1u, pvData, cbData);
    CShellProtectedRegLock::Lock((CShellProtectedRegLock *)v10);
  }
  CShellProtectedRegLock::~CShellProtectedRegLock((CShellProtectedRegLock *)v10);
  return v8;
}
