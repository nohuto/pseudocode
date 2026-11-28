/*
 * XREFs of _UserAssocSet@16 @ 0x6996B9A1
 * Callers:
 *     ?SetAssocationfromAssociationsXml@@YGJPAUIStream@@PBGPAPAG@Z @ 0x698A91E1 (-SetAssocationfromAssociationsXml@@YGJPAUIStream@@PBGPAPAG@Z.c)
 *     ?_DeleteProtectedFileAssocChoices@@YGXXZ @ 0x69AC1CDF (-_DeleteProtectedFileAssocChoices@@YGXXZ.c)
 *     ?ApplyDefaultsForExtension@@YGJXZ @ 0x69BD6EE4 (-ApplyDefaultsForExtension@@YGJXZ.c)
 *     _UserAssocSetWindowsDefault@16 @ 0x69BD87A2 (_UserAssocSetWindowsDefault@16.c)
 *     ?Delete@CFTAssocInfo@@UAGJK@Z @ 0x69C5E420 (-Delete@CFTAssocInfo@@UAGJK@Z.c)
 *     _SetDefaultAssociation@16 @ 0x69CC5313 (_SetDefaultAssociation@16.c)
 *     _SetDefaultAssociationForAssocHandler@12 @ 0x69CC5953 (_SetDefaultAssociationForAssocHandler@12.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x6996B9D8 (-SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

void *__thiscall UserAssocSet(char *this, int a2, int a3)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  v3 = (void *)SetUserAssoc(a2, a3);
  v4 = v3;
  if ( (int)v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
    v3,
    v6,
    v7,
    savedregs);
  return v4;
}
