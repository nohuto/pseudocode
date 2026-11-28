/*
 * XREFs of ?_FindKeyVal@@YGPBUQUERYKEYVAL@@W4ASSOCQUERY@@PBU1@I@Z @ 0x698D277F
 * Callers:
 *     ??$_QueryKeyValAny@V_lambda_969ed4802e3b67bc7888573d985ccbd3_@@@CAssocElement@@IAEJPBUQUERYKEYVAL@@IPAUIQuerySource@@W4ASSOCQUERY@@PBGABV_lambda_969ed4802e3b67bc7888573d985ccbd3_@@@Z @ 0x698D26C6 (--$_QueryKeyValAny@V_lambda_969ed4802e3b67bc7888573d985ccbd3_@@@CAssocElement@@IAEJPBUQUERYKEYVA.c)
 *     CAssocElement::_QueryKeyValAny__lambda_40794e27487022245bc95bb9bf69ce57___ @ 0x69988535 (CAssocElement--_QueryKeyValAny__lambda_40794e27487022245bc95bb9bf69ce57___.c)
 *     CAssocElement::_QueryKeyValAny__lambda_b4cf1fef446ec46cff4720f19d05ec6e___ @ 0x699885F6 (CAssocElement--_QueryKeyValAny__lambda_b4cf1fef446ec46cff4720f19d05ec6e___.c)
 *     ??$_QueryKeyValAny@V_lambda_47a5f98108c136e3a375816d38dddc14_@@@CAssocElement@@IAEJPBUQUERYKEYVAL@@IPAUIQuerySource@@W4ASSOCQUERY@@PBGABV_lambda_47a5f98108c136e3a375816d38dddc14_@@@Z @ 0x69A6D1A2 (--$_QueryKeyValAny@V_lambda_47a5f98108c136e3a375816d38dddc14_@@@CAssocElement@@IAEJPBUQUERYKEYVA.c)
 *     ??$_QueryKeyValAny@V_lambda_485d0727f973e0f1605f367d227996dc_@@@CAssocElement@@IAEJPBUQUERYKEYVAL@@IPAUIQuerySource@@W4ASSOCQUERY@@PBGABV_lambda_485d0727f973e0f1605f367d227996dc_@@@Z @ 0x69A6D259 (--$_QueryKeyValAny@V_lambda_485d0727f973e0f1605f367d227996dc_@@@CAssocElement@@IAEJPBUQUERYKEYVA.c)
 *     ??$_QueryKeyValAny@V_lambda_cb8aac02bc8e4bebdcc76c7d97baf5b6_@@@CAssocElement@@IAEJPBUQUERYKEYVAL@@IPAUIQuerySource@@W4ASSOCQUERY@@PBGABV_lambda_cb8aac02bc8e4bebdcc76c7d97baf5b6_@@@Z @ 0x69A6D310 (--$_QueryKeyValAny@V_lambda_cb8aac02bc8e4bebdcc76c7d97baf5b6_@@@CAssocElement@@IAEJPBUQUERYKEYVA.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall _FindKeyVal(int a1, _DWORD *a2, unsigned int a3)
{
  unsigned int v3; // eax

  v3 = 0;
  if ( !a3 )
    return 0;
  while ( *a2 != a1 )
  {
    ++v3;
    a2 += 3;
    if ( v3 >= a3 )
      return 0;
  }
  return a2;
}
