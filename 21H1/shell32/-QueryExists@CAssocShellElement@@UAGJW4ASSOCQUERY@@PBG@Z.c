/*
 * XREFs of ?QueryExists@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBG@Z @ 0x69A6F010
 * Callers:
 *     ?QueryExists@CAssocProgidElement@@MAGJW4ASSOCQUERY@@PBG@Z @ 0x69A6EFA0 (-QueryExists@CAssocProgidElement@@MAGJW4ASSOCQUERY@@PBG@Z.c)
 * Callees:
 *     ??$_QuerySourceAny@V_lambda_cb8aac02bc8e4bebdcc76c7d97baf5b6_@@@CAssocElement@@IAEJW4ASSOCQUERY@@0PBGABV_lambda_cb8aac02bc8e4bebdcc76c7d97baf5b6_@@@Z @ 0x69A6D4B8 (--$_QuerySourceAny@V_lambda_cb8aac02bc8e4bebdcc76c7d97baf5b6_@@@CAssocElement@@IAEJW4ASSOCQUERY@.c)
 *     ??$_QueryVerb@V_lambda_caa8f789d6304024deb3936e03499daa_@@@CAssocShellElement@@IAEJW4ASSOCQUERY@@PBGABV_lambda_caa8f789d6304024deb3936e03499daa_@@@Z @ 0x69A6D78E (--$_QueryVerb@V_lambda_caa8f789d6304024deb3936e03499daa_@@@CAssocShellElement@@IAEJW4ASSOCQUERY@.c)
 */

int __fastcall CAssocShellElement::QueryExists(int a1, void *a2, int a3, uintptr_t StackCookie)
{
  void *v4; // ecx
  int v6; // [esp+0h] [ebp-4h] BYREF

  v6 = a1;
  v4 = (void *)(a3 - 4);
  if ( (StackCookie & 0x2000000) != 0 )
    return CAssocShellElement::_QueryVerb<_lambda_caa8f789d6304024deb3936e03499daa_>(
             (unsigned int)v4,
             a2,
             StackCookie,
             a3 - 4);
  v6 = a3 - 4;
  return CAssocElement::_QuerySourceAny<_lambda_cb8aac02bc8e4bebdcc76c7d97baf5b6_>(
           v4,
           393216,
           StackCookie,
           (WCHAR *)HIDWORD(StackCookie),
           (int)&v6);
}
