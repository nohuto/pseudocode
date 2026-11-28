/*
 * XREFs of ?_AssociationTypeToRegistrationCategoryNameNoAlloc@@YGJW4ASSOCIATIONTYPE@@PAPBG@Z @ 0x69AC1799
 * Callers:
 *     ?_CheckAssociationsForType@CApplicationAssociationRegistration@@AAEJPAUHKEY__@@W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PAH@Z @ 0x69AC17D6 (-_CheckAssociationsForType@CApplicationAssociationRegistration@@AAEJPAUHKEY__@@W4ASSOCIATIONTYPE.c)
 *     ?_GetManifestedAppAssociation@@YGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PAPAG@Z @ 0x69AC22B8 (-_GetManifestedAppAssociation@@YGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PAPAG@Z.c)
 *     ?_SetAppAsDefaultForGivenCategoryByType@@YGJPBGPAUHKEY__@@W4ASSOCIATIONTYPE@@@Z @ 0x69AC29F3 (-_SetAppAsDefaultForGivenCategoryByType@@YGJPBGPAUHKEY__@@W4ASSOCIATIONTYPE@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall _AssociationTypeToRegistrationCategoryNameNoAlloc(int a1, _DWORD *a2)
{
  int result; // eax
  int v3; // ecx
  int v4; // ecx

  *a2 = 0;
  result = -2147024809;
  if ( a1 )
  {
    v3 = a1 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 != 1 )
          return result;
        *a2 = L"MIMEAssociations";
      }
      else
      {
        *a2 = L"StartMenu";
      }
    }
    else
    {
      *a2 = L"URLAssociations";
    }
  }
  else
  {
    *a2 = L"FileAssociations";
  }
  return 0;
}
