/*
 * XREFs of ?_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AAEJPBG0PAH@Z @ 0x69AC1AFC
 * Callers:
 *     ?_CheckAssociationsForType@CApplicationAssociationRegistration@@AAEJPAUHKEY__@@W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PAH@Z @ 0x69AC17D6 (-_CheckAssociationsForType@CApplicationAssociationRegistration@@AAEJPAUHKEY__@@W4ASSOCIATIONTYPE.c)
 *     ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AAEJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PAH@Z @ 0x69AC2605 (-_QueryAppIsDefault@CApplicationAssociationRegistration@@AAEJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATION.c)
 * Callees:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UAGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PAPAG@Z @ 0x6991D4F0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UAGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIO.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CApplicationAssociationRegistration::_CompareUsingShellOpenCommand(
        CApplicationAssociationRegistration *this,
        unsigned __int16 *a2,
        PCWSTR psz2,
        int *a4)
{
  int CurrentDefault; // esi
  int v5; // eax
  WCHAR *v7; // [esp-4h] [ebp-18h]
  PCWSTR psz1; // [esp+Ch] [ebp-8h] BYREF

  CurrentDefault = CApplicationAssociationRegistration::QueryCurrentDefault(
                     this,
                     a2,
                     AT_URLPROTOCOL,
                     AL_MACHINE,
                     (unsigned __int16 **)&psz1);
  if ( CurrentDefault >= 0 )
  {
    v5 = StrCmpIW(psz1, psz2);
    v7 = (WCHAR *)psz1;
    *a4 = v5 == 0;
    CoTaskMemFree(v7);
  }
  return CurrentDefault;
}
