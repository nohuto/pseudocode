/*
 * XREFs of ?QueryDword@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z @ 0x180004A60
 * Callers:
 *     ?QueryDword@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z @ 0x1802484C0 (-QueryDword@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z.c)
 * Callees:
 *     ??$_QuerySourceAny@V_lambda_347c1181ff43cecf5cde952d3ad84fa4_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_347c1181ff43cecf5cde952d3ad84fa4_@@@Z @ 0x180004A9C (--$_QuerySourceAny@V_lambda_347c1181ff43cecf5cde952d3ad84fa4_@@@CAssocElement@@IEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocElement::QueryDword(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0;
  v5[1] = a4;
  v5[0] = a1 - 8;
  return CAssocElement::_QuerySourceAny<_lambda_347c1181ff43cecf5cde952d3ad84fa4_>(a1 - 8, 786432LL, a2, a3, v5);
}
