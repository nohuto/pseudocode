/*
 * XREFs of ??$SHCoFreeArray@G@@YGXPAPAGI@Z @ 0x1032E435
 * Callers:
 *     wil::details::ScopeExitFn__lambda_aa400a8e790723078a99cbfbb6c2d87e___::_ScopeExitFn__lambda_aa400a8e790723078a99cbfbb6c2d87e___ @ 0x1032EEAE (wil--details--ScopeExitFn__lambda_aa400a8e790723078a99cbfbb6c2d87e___--_ScopeExitFn__lambda_aa40.c)
 *     ?ProtectFile@CFilePickerController@@AAEJPAUIShellItem@@@Z @ 0x10337A7C (-ProtectFile@CFilePickerController@@AAEJPAUIShellItem@@@Z.c)
 *     ?AddContactServiceInformationToMap@@YGJPAUIPropertyStore@@PAV?$AgileHashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z @ 0x103E9D07 (-AddContactServiceInformationToMap@@YGJPAUIPropertyStore@@PAV-$AgileHashMap@PAUHSTRING__@@PAUIIn.c)
 * Callees:
 *     <none>
 */

void __fastcall SHCoFreeArray<unsigned short>(LPVOID *pv, unsigned int a2)
{
  unsigned int i; // esi

  for ( i = 0; i < a2; ++i )
    CoTaskMemFree(pv[i]);
  CoTaskMemFree(pv);
}
