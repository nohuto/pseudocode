/*
 * XREFs of ?CPL_GetLegacyMappingFromRegkey@@YGHPBGPAGIPAW4_MAPPEDCPLTYPE@@@Z @ 0x69A7E702
 * Callers:
 *     ?CPL_CheckLegacyMappingInRegistry@@YGHPBG0PAGIPAW4_MAPPEDCPLTYPE@@@Z @ 0x69A7E47A (-CPL_CheckLegacyMappingInRegistry@@YGHPBG0PAGIPAW4_MAPPEDCPLTYPE@@@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CPL_GetLegacyMappingFromRegkey@<eax>(
        _WORD *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        enum _MAPPEDCPLTYPE *a6)
{
  int v6; // esi
  unsigned __int16 *v9; // [esp+0h] [ebp-14h]
  unsigned __int16 *v10; // [esp+0h] [ebp-14h]
  unsigned int v11; // [esp+4h] [ebp-10h]
  unsigned int v12; // [esp+4h] [ebp-10h]
  HKEY phkResult; // [esp+Ch] [ebp-8h] BYREF

  v6 = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, a2, 0, 1u, &phkResult) )
  {
    if ( SHRegGetStringEx(0, phkResult, (const WCHAR *)&stru_6987E51C, 0x10000006u, a1, 0x104u, v9, v11) || !*a1 )
    {
      if ( SHRegGetStringEx(0, phkResult, L"ShellExecute", 0x10000006u, a1, 0x104u, v10, v12) || !*a1 )
        goto LABEL_9;
      *(_DWORD *)a4 = 2;
    }
    else
    {
      *(_DWORD *)a4 = 1;
    }
    v6 = 1;
LABEL_9:
    RegCloseKey(phkResult);
  }
  return v6;
}
