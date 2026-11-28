/*
 * XREFs of ?_GetAppPathKey@@YGJPBGW4ASSOCIATIONLEVEL@@PAPAUHKEY__@@@Z @ 0x69AC2026
 * Callers:
 *     ?_GetManifestedAppAssociation@@YGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PAPAG@Z @ 0x69AC22B8 (-_GetManifestedAppAssociation@@YGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PAPAG@Z.c)
 *     ?_QueryAppIsDefaultAll@CApplicationAssociationRegistration@@AAEJW4ASSOCIATIONLEVEL@@PBGPAH@Z @ 0x69AC270C (-_QueryAppIsDefaultAll@CApplicationAssociationRegistration@@AAEJW4ASSOCIATIONLEVEL@@PBGPAH@Z.c)
 *     ?_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AAEJPBG_N@Z @ 0x69AC2938 (-_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AAEJPBG_N@Z.c)
 * Callees:
 *     ?_GetAppPathKeyHelper@@YGJPAUHKEY__@@PBGPAPAU1@@Z @ 0x69AC205F (-_GetAppPathKeyHelper@@YGJPAUHKEY__@@PBGPAPAU1@@Z.c)
 */

int __userpurge _GetAppPathKey@<eax>(int a1@<edx>, unsigned __int16 *a2, enum ASSOCIATIONLEVEL a3, HKEY *a4)
{
  int result; // eax
  const unsigned __int16 *v5; // [esp+0h] [ebp-4h]
  HKEY *savedregs; // [esp+4h] [ebp+0h]

  if ( a1 != 1 && a1 != 2 )
    return _GetAppPathKeyHelper((HKEY)a2, v5, savedregs);
  result = _GetAppPathKeyHelper((HKEY)a2, v5, savedregs);
  if ( result < 0 )
    return _GetAppPathKeyHelper((HKEY)a2, v5, savedregs);
  return result;
}
