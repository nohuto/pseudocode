/*
 * XREFs of ?_CompareUsingCLSID@CApplicationAssociationRegistration@@AAEJPBG0PAH@Z @ 0x69AC1A0E
 * Callers:
 *     ?_CheckAssociationsForType@CApplicationAssociationRegistration@@AAEJPAUHKEY__@@W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PAH@Z @ 0x69AC17D6 (-_CheckAssociationsForType@CApplicationAssociationRegistration@@AAEJPAUHKEY__@@W4ASSOCIATIONTYPE.c)
 *     ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AAEJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PAH@Z @ 0x69AC2605 (-_QueryAppIsDefault@CApplicationAssociationRegistration@@AAEJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATION.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CApplicationAssociationRegistration::_CompareUsingCLSID(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        WCHAR *psz2,
        int *a4)
{
  int String; // esi
  unsigned __int16 *v6; // [esp+0h] [ebp-298h]
  unsigned int v7; // [esp+4h] [ebp-294h]
  unsigned __int16 v8[260]; // [esp+Ch] [ebp-28Ch] BYREF
  WCHAR psz1[64]; // [esp+214h] [ebp-84h] BYREF

  String = StringCchPrintfW((va_list)psz2, v8, 260, L"SOFTWARE\\Classes\\%s\\CLSID", a2);
  if ( String >= 0 )
  {
    String = SHRegGetStringEx(v8, HKEY_LOCAL_MACHINE, 0, 2u, psz1, 0x40u, v6, v7);
    if ( String >= 0 )
      *a4 = StrCmpIW(psz1, psz2) == 0;
  }
  return String;
}
