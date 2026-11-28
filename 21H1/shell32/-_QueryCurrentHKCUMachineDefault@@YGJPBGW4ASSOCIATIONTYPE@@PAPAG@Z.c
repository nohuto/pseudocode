/*
 * XREFs of ?_QueryCurrentHKCUMachineDefault@@YGJPBGW4ASSOCIATIONTYPE@@PAPAG@Z @ 0x69AC27F9
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UAGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PAPAG@Z @ 0x6991D4F0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UAGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIO.c)
 * Callees:
 *     ?_GetMachineDefault@@YGJPAUHKEY__@@W4UCTYPE@@PBGPAPAG@Z @ 0x69AC2109 (-_GetMachineDefault@@YGJPAUHKEY__@@W4UCTYPE@@PBGPAPAG@Z.c)
 */

int __userpurge _QueryCurrentHKCUMachineDefault@<eax>(
        int a1@<edx>,
        WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        enum ASSOCIATIONTYPE a4,
        unsigned __int16 **a5)
{
  int result; // eax
  int v6; // edx
  int v7; // edx
  int v8; // edx

  result = -2147024809;
  if ( !a1 )
  {
    v8 = 0;
    return _GetMachineDefault(HKEY_CURRENT_USER, v8, a2, a3);
  }
  v6 = a1 - 1;
  if ( !v6 )
  {
    v8 = 1;
    return _GetMachineDefault(HKEY_CURRENT_USER, v8, a2, a3);
  }
  v7 = v6 - 1;
  if ( !v7 )
    return -2147024894;
  if ( v7 == 1 )
    return _GetMachineDefault(HKEY_CURRENT_USER, 2, a2, a3);
  return result;
}
