/*
 * XREFs of ?QueryExists@CAssocArray@@UAGJW4ASSOCQUERY@@PBG@Z @ 0x69C1BBC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryAllElements@V_lambda_ddb512aecc896cebae55467ca0d17334_@@@CAssocArray@@AAEJW4ASSOCQUERY@@PBGABV_lambda_ddb512aecc896cebae55467ca0d17334_@@@Z @ 0x69C1B34A (--$_QueryAllElements@V_lambda_ddb512aecc896cebae55467ca0d17334_@@@CAssocArray@@AAEJW4ASSOCQUERY@.c)
 */

int __thiscall CAssocArray::QueryExists(void *this, CAssocArray *a2, unsigned int a3, int a4)
{
  return CAssocArray::_QueryAllElements<_lambda_ddb512aecc896cebae55467ca0d17334_>(a2, a3, a4, (int)this);
}
