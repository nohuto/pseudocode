/*
 * XREFs of ?_RegValueToVariant@@YGJKKPBEPAUtagPROPVARIANT@@@Z @ 0x69D01406
 * Callers:
 *     ?_ReadPolicies@@YGJPAXPAKPAPAU_tagEASPolicy@@@Z @ 0x69D01153 (-_ReadPolicies@@YGJPAXPAKPAPAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPBGZZ @ 0x69D00D42 (-DbgPrintfW@@YAXKPBGZZ.c)
 */

int __userpurge _RegValueToVariant@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        _DWORD *a3,
        unsigned int a4,
        const unsigned __int8 *a5,
        struct tagPROPVARIANT *a6)
{
  int v6; // esi

  *(_WORD *)a4 = 0;
  if ( !a1 )
    goto LABEL_5;
  if ( a2 == 4 )
  {
    *(_WORD *)a4 = 19;
    *(_DWORD *)(a4 + 8) = *a3;
LABEL_5:
    v6 = 0;
    return v6 != 0 ? v6 | 0x40000000 : 0;
  }
  v6 = -2147024809;
  DbgPrintfW(
    (void *)1,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    -2147024809,
    L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
    433,
    L"invalid type",
    &pszSubIdList);
  return v6 != 0 ? v6 | 0x40000000 : 0;
}
