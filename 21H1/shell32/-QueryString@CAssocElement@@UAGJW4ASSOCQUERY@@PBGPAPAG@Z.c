/*
 * XREFs of ?QueryString@CAssocElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F310
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x698D5670 (-QueryString@CAssocShellVerbElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ?QueryStringNoDelegate@CAssocShellElement@@UAEJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F430 (-QueryStringNoDelegate@CAssocShellElement@@UAEJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 * Callees:
 *     ??$_QuerySourceAny@V_lambda_20f930da0e73dedfb862156e455a043d_@@@CAssocElement@@IAEJW4ASSOCQUERY@@0PBGABV_lambda_20f930da0e73dedfb862156e455a043d_@@@Z @ 0x6991C861 (--$_QuerySourceAny@V_lambda_20f930da0e73dedfb862156e455a043d_@@@CAssocElement@@IAEJW4ASSOCQUERY@.c)
 */

int __stdcall CAssocElement::QueryString(int a1, int a2, const WCHAR *a3, struct QUERYKEYVAL *a4)
{
  struct QUERYKEYVAL *v5[2]; // [esp+4h] [ebp-8h] BYREF

  *(_DWORD *)a4 = 0;
  v5[0] = (struct QUERYKEYVAL *)(a1 - 4);
  v5[1] = a4;
  return CAssocElement::_QuerySourceAny<_lambda_20f930da0e73dedfb862156e455a043d_>(
           (CAssocShellElement *)(a1 - 4),
           327680,
           a2,
           a3,
           v5);
}
