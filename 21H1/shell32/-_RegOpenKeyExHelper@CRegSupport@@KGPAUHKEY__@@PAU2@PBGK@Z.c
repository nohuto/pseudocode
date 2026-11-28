/*
 * XREFs of ?_RegOpenKeyExHelper@CRegSupport@@KGPAUHKEY__@@PAU2@PBGK@Z @ 0x6997699E
 * Callers:
 *     ?_GetRootKey@CRegSupport@@MAEPAUHKEY__@@H@Z @ 0x69976740 (-_GetRootKey@CRegSupport@@MAEPAUHKEY__@@H@Z.c)
 *     ?_GetSubKey@CRegSupport@@IAEPAUHKEY__@@PBGHK@Z @ 0x69C116EF (-_GetSubKey@CRegSupport@@IAEPAUHKEY__@@PBGHK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HKEY __userpurge CRegSupport::_RegOpenKeyExHelper@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        REGSAM samDesired,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  LSTATUS v5; // eax
  HKEY phkResult; // [esp+0h] [ebp-8h] BYREF

  v5 = RegOpenKeyExW(a2, a1, 0, samDesired, &phkResult);
  return v5 == 0 ? phkResult : 0;
}
