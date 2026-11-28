/*
 * XREFs of ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x1802B2C00
 * Callers:
 *     ?SetProgIdAsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1802B0600 (-SetProgIdAsDefault@-QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegist.c)
 *     ?_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1802B2914 (-_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z.c)
 *     ?_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z @ 0x1802B2A8C (-_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall _SetAssociation(const unsigned __int16 *a1, const unsigned __int16 *a2, int a3, unsigned __int16 *a4)
{
  int result; // eax

  result = -2147024809;
  if ( a3 >= 0 )
  {
    if ( a3 <= 1 )
    {
      return 0;
    }
    else if ( a3 == 2 )
    {
      return _StartMenuClientSet(a2, a4);
    }
    else if ( a3 == 3 )
    {
      return _MimeTypeSet(a2, (BYTE *)a4);
    }
  }
  return result;
}
