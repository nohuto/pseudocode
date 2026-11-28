/*
 * XREFs of ?QueryExists@CAssocElement@@UAGJW4ASSOCQUERY@@PBG@Z @ 0x69A6EF70
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QuerySourceAny@V_lambda_cb8aac02bc8e4bebdcc76c7d97baf5b6_@@@CAssocElement@@IAEJW4ASSOCQUERY@@0PBGABV_lambda_cb8aac02bc8e4bebdcc76c7d97baf5b6_@@@Z @ 0x69A6D4B8 (--$_QuerySourceAny@V_lambda_cb8aac02bc8e4bebdcc76c7d97baf5b6_@@@CAssocElement@@IAEJW4ASSOCQUERY@.c)
 */

int __stdcall CAssocElement::QueryExists(int a1, int a2, WCHAR *a3)
{
  int v4; // [esp+0h] [ebp-4h] BYREF

  v4 = a1 - 4;
  return CAssocElement::_QuerySourceAny<_lambda_cb8aac02bc8e4bebdcc76c7d97baf5b6_>(
           (void *)(a1 - 4),
           393216,
           a2,
           a3,
           (int)&v4);
}
