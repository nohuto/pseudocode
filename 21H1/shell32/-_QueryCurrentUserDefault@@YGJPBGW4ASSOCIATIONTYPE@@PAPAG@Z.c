/*
 * XREFs of ?_QueryCurrentUserDefault@@YGJPBGW4ASSOCIATIONTYPE@@PAPAG@Z @ 0x69962A31
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UAGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PAPAG@Z @ 0x6991D4F0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UAGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIO.c)
 * Callees:
 *     ?GetUserAssociationChoice@@YGJW4UCTYPE@@PBGW4UserChoiceFlags@@PAPAG@Z @ 0x69962A75 (-GetUserAssociationChoice@@YGJW4UCTYPE@@PBGW4UserChoiceFlags@@PAPAG@Z.c)
 */

int __userpurge _QueryCurrentUserDefault@<eax>(
        int a1@<edx>,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int result; // eax
  int v5; // edx
  int v6; // edx

  result = -2147024809;
  if ( !a1 )
    return GetUserAssociationChoice(0, a2);
  v5 = a1 - 1;
  if ( !v5 )
    return GetUserAssociationChoice(0, a2);
  v6 = v5 - 1;
  if ( !v6 )
    return _QueryStartMenuClient((HKEY)a2, a3, a4);
  if ( v6 == 1 )
    return GetUserAssociationChoice(0, a2);
  return result;
}
