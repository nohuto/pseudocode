/*
 * XREFs of ??0?$InvokeHelper@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@QAE@ABV_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@PAV1@PAX@Z @ 0x10377263
 * Callers:
 *     ??$Invoke@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@QAEJABV_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@Z @ 0x10376AEA (--$Invoke@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@QAEJABV_lambda_f4be3b4.c)
 *     ??$InvokeAsync@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@QAEJABV_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@PAX@Z @ 0x10376D5D (--$InvokeAsync@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@QAEJABV_lambda_f4.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall CSafeElementProxy::InvokeHelper<_lambda_f4be3b45f9524aa44b584c8b4e80bed0_>::InvokeHelper<_lambda_f4be3b45f9524aa44b584c8b4e80bed0_>(
        _DWORD *this,
        _DWORD *a2,
        int a3,
        int a4)
{
  *this = &CSafeElementProxy::InvokeHelper<_lambda_f4be3b45f9524aa44b584c8b4e80bed0_>::`vftable';
  this[1] = *a2;
  this[2] = a2[1];
  this[3] = a2[2];
  this[4] = a2[3];
  this[5] = a3;
  this[6] = a4;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 16));
  return this;
}
