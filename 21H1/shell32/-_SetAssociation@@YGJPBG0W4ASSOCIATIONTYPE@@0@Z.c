/*
 * XREFs of ?_SetAssociation@@YGJPBG0W4ASSOCIATIONTYPE@@0@Z @ 0x69AC2B0F
 * Callers:
 *     ?SetProgIdAsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UAGJPBG0W4ASSOCIATIONTYPE@@@Z @ 0x69AC0EF0 (-SetProgIdAsDefault@-QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegist.c)
 *     ?_SetAppAsDefault@CApplicationAssociationRegistration@@AAEJPBG0W4ASSOCIATIONTYPE@@@Z @ 0x69AC28E6 (-_SetAppAsDefault@CApplicationAssociationRegistration@@AAEJPBG0W4ASSOCIATIONTYPE@@@Z.c)
 *     ?_SetAppAsDefaultForGivenCategoryByType@@YGJPBGPAUHKEY__@@W4ASSOCIATIONTYPE@@@Z @ 0x69AC29F3 (-_SetAppAsDefaultForGivenCategoryByType@@YGJPBGPAUHKEY__@@W4ASSOCIATIONTYPE@@@Z.c)
 * Callees:
 *     ?_MimeTypeSet@@YGJPBG0@Z @ 0x69AC25AC (-_MimeTypeSet@@YGJPBG0@Z.c)
 *     ?_StartMenuClientSet@@YGJPBG0@Z @ 0x69AC2B55 (-_StartMenuClientSet@@YGJPBG0@Z.c)
 */

LSTATUS __userpurge _SetAssociation@<eax>(
        int a1@<edx>,
        va_list a2@<edi>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        enum ASSOCIATIONTYPE a5,
        const unsigned __int16 *a6)
{
  int v6; // ecx
  const unsigned __int16 *v9; // [esp+0h] [ebp-4h]
  const unsigned __int16 *savedregs; // [esp+4h] [ebp+0h]

  v6 = -2147024809;
  if ( (int)a3 >= 0 )
  {
    if ( (int)a3 <= 1 )
      return 0;
    if ( a3 == (const unsigned __int16 *)2 )
      return _StartMenuClientSet(v9, savedregs);
    if ( a3 == (const unsigned __int16 *)3 )
      return _MimeTypeSet(a4, a1, a2);
  }
  return v6;
}
