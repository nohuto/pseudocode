/*
 * XREFs of ??1?$InvokeHelper@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@UEAA@XZ @ 0x1803886A0
 * Callers:
 *     ??$Invoke@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@QEAAJAEBV_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@Z @ 0x180387BEC (--$Invoke@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@QEAAJAEBV_lambda_4e239.c)
 *     ??_E?$InvokeHelper@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x180388820 (--_E-$InvokeHelper@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18000C9F8 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper<_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_>::~InvokeHelper<_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_>(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &CSafeElementProxy::InvokeHelper<_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_>::`vftable';
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 24));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
