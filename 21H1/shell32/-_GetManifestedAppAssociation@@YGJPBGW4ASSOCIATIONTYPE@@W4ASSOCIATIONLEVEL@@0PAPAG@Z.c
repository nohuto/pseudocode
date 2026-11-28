/*
 * XREFs of ?_GetManifestedAppAssociation@@YGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PAPAG@Z @ 0x69AC22B8
 * Callers:
 *     ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AAEJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PAH@Z @ 0x69AC2605 (-_QueryAppIsDefault@CApplicationAssociationRegistration@@AAEJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATION.c)
 *     ?_SetAppAsDefault@CApplicationAssociationRegistration@@AAEJPBG0W4ASSOCIATIONTYPE@@@Z @ 0x69AC28E6 (-_SetAppAsDefault@CApplicationAssociationRegistration@@AAEJPBG0W4ASSOCIATIONTYPE@@@Z.c)
 * Callees:
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x6995E7F6 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AssociationTypeToRegistrationCategoryNameNoAlloc@@YGJW4ASSOCIATIONTYPE@@PAPBG@Z @ 0x69AC1799 (-_AssociationTypeToRegistrationCategoryNameNoAlloc@@YGJW4ASSOCIATIONTYPE@@PAPBG@Z.c)
 *     ?_GetAppPathKey@@YGJPBGW4ASSOCIATIONLEVEL@@PAPAUHKEY__@@@Z @ 0x69AC2026 (-_GetAppPathKey@@YGJPBGW4ASSOCIATIONLEVEL@@PAPAUHKEY__@@@Z.c)
 */

int __userpurge _GetManifestedAppAssociation@<eax>(
        int a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        enum ASSOCIATIONTYPE a4,
        unsigned __int16 *a5,
        const unsigned __int16 *a6,
        unsigned __int16 **a7)
{
  int AppPathKey; // esi
  int v9; // ecx
  enum ASSOCIATIONLEVEL v11; // [esp+0h] [ebp-1Ch]
  void **v12; // [esp+0h] [ebp-1Ch]
  HKEY *v13; // [esp+4h] [ebp-18h]
  unsigned int *v14; // [esp+4h] [ebp-18h]
  const WCHAR *v15; // [esp+Ch] [ebp-10h] BYREF
  int v16; // [esp+10h] [ebp-Ch]
  HKEY hKey; // [esp+14h] [ebp-8h] BYREF

  v16 = a1;
  *(_DWORD *)a5 = 0;
  AppPathKey = _GetAppPathKey((int)a3, (unsigned __int16 *)&hKey, v11, v13);
  if ( AppPathKey >= 0 )
  {
    AppPathKey = _AssociationTypeToRegistrationCategoryNameNoAlloc(v16, &v15);
    if ( AppPathKey >= 0 )
    {
      AppPathKey = SHRegAllocData(v15, hKey, a2, 2u, a5, v9, v12, v14);
      if ( AppPathKey == -2147024894 )
        AppPathKey = -2147024809;
    }
    RegCloseKey(hKey);
  }
  return AppPathKey;
}
