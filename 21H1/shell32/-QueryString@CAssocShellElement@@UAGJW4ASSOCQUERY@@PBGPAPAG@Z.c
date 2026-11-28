/*
 * XREFs of ?QueryString@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x6991C820
 * Callers:
 *     ?QueryString@CAssocProgidElement@@MAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x6991C5E0 (-QueryString@CAssocProgidElement@@MAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ?_QueryStringFallback@CAssocProgidElement@@IAEJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x6991C76C (-_QueryStringFallback@CAssocProgidElement@@IAEJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ?QueryString@CAssocApplicationElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F210 (-QueryString@CAssocApplicationElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ?QueryString@CAssocClientElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F2A0 (-QueryString@CAssocClientElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ?QueryString@CAssocFolderElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F350 (-QueryString@CAssocFolderElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ?QueryString@CAssocStarElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F390 (-QueryString@CAssocStarElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 * Callees:
 *     ??$_QuerySourceAny@V_lambda_20f930da0e73dedfb862156e455a043d_@@@CAssocElement@@IAEJW4ASSOCQUERY@@0PBGABV_lambda_20f930da0e73dedfb862156e455a043d_@@@Z @ 0x6991C861 (--$_QuerySourceAny@V_lambda_20f930da0e73dedfb862156e455a043d_@@@CAssocElement@@IAEJW4ASSOCQUERY@.c)
 *     ??$_QueryVerb@V_lambda_c2f02a04f7a4ef09cd7bbf085107a579_@@@CAssocShellElement@@IAEJW4ASSOCQUERY@@PBGABV_lambda_c2f02a04f7a4ef09cd7bbf085107a579_@@@Z @ 0x69A6D714 (--$_QueryVerb@V_lambda_c2f02a04f7a4ef09cd7bbf085107a579_@@@CAssocShellElement@@IAEJW4ASSOCQUERY@.c)
 */

int __stdcall CAssocShellElement::QueryString(int a1, uintptr_t StackCookie, _DWORD *a3)
{
  int v4; // [esp+4h] [ebp-8h] BYREF
  int v5; // [esp+8h] [ebp-4h] BYREF

  v5 = (int)a3;
  if ( (StackCookie & 0x2000000) != 0 )
    return CAssocShellElement::_QueryVerb<_lambda_c2f02a04f7a4ef09cd7bbf085107a579_>(StackCookie, a1 - 4, a3, (int)&v5);
  *a3 = 0;
  v4 = a1 - 4;
  return CAssocElement::_QuerySourceAny<_lambda_20f930da0e73dedfb862156e455a043d_>(
           327680,
           StackCookie,
           HIDWORD(StackCookie),
           &v4);
}
