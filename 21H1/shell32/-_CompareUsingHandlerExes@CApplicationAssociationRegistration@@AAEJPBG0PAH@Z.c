/*
 * XREFs of ?_CompareUsingHandlerExes@CApplicationAssociationRegistration@@AAEJPBG0PAH@Z @ 0x69AC1A9A
 * Callers:
 *     ?_CheckAssociationsForType@CApplicationAssociationRegistration@@AAEJPAUHKEY__@@W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PAH@Z @ 0x69AC17D6 (-_CheckAssociationsForType@CApplicationAssociationRegistration@@AAEJPAUHKEY__@@W4ASSOCIATIONTYPE.c)
 *     ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AAEJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PAH@Z @ 0x69AC2605 (-_QueryAppIsDefault@CApplicationAssociationRegistration@@AAEJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATION.c)
 * Callees:
 *     ?_LoadShellDefaultVerbCommand@@YGJPBGPAPAG@Z @ 0x69AC2455 (-_LoadShellDefaultVerbCommand@@YGJPBGPAPAG@Z.c)
 */

int __thiscall CApplicationAssociationRegistration::_CompareUsingHandlerExes(
        unsigned __int16 **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  int ShellDefaultVerbCommand; // esi
  const unsigned __int16 *v6; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v7; // [esp+0h] [ebp-Ch]
  unsigned __int16 **lpString1; // [esp+4h] [ebp-8h]
  unsigned __int16 **lpString1a; // [esp+4h] [ebp-8h]
  WCHAR *lpString1b; // [esp+4h] [ebp-8h]
  WCHAR *lpString2; // [esp+8h] [ebp-4h]

  ShellDefaultVerbCommand = _LoadShellDefaultVerbCommand(v6, lpString1);
  if ( ShellDefaultVerbCommand >= 0 )
  {
    ShellDefaultVerbCommand = _LoadShellDefaultVerbCommand(v7, lpString1a);
    if ( ShellDefaultVerbCommand >= 0 )
    {
      *a4 = CompareStringOrdinal(lpString1b, -1, lpString2, -1, 1) == 2;
      CoTaskMemFree(lpString2);
    }
    CoTaskMemFree(lpString1b);
  }
  return ShellDefaultVerbCommand;
}
