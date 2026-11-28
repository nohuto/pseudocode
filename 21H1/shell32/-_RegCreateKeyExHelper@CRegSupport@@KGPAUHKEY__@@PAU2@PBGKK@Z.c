/*
 * XREFs of ?_RegCreateKeyExHelper@CRegSupport@@KGPAUHKEY__@@PAU2@PBGKK@Z @ 0x69C11767
 * Callers:
 *     ?_GetRootKey@CRegSupport@@MAEPAUHKEY__@@H@Z @ 0x69976740 (-_GetRootKey@CRegSupport@@MAEPAUHKEY__@@H@Z.c)
 *     ?RSDuplicateRootKey@CRegSupport@@UAEPAUHKEY__@@XZ @ 0x69C11540 (-RSDuplicateRootKey@CRegSupport@@UAEPAUHKEY__@@XZ.c)
 *     ?_GetSubKey@CRegSupport@@IAEPAUHKEY__@@PBGHK@Z @ 0x69C116EF (-_GetSubKey@CRegSupport@@IAEPAUHKEY__@@PBGHK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HKEY __userpurge CRegSupport::_RegCreateKeyExHelper@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        REGSAM samDesired,
        DWORD dwOptions,
        unsigned int a5,
        unsigned int a6)
{
  LSTATUS v6; // eax
  HKEY phkResult; // [esp+0h] [ebp-Ch] BYREF
  DWORD dwDisposition; // [esp+4h] [ebp-8h] BYREF

  v6 = RegCreateKeyExW(a2, a1, 0, 0, dwOptions, samDesired, 0, &phkResult, &dwDisposition);
  return v6 == 0 ? phkResult : 0;
}
