/*
 * XREFs of ??0?$InvokeHelper@V_lambda_d6c5e55f65bae64a950184954d717d63_@@@CSafeElementProxy@@QAE@ABV_lambda_d6c5e55f65bae64a950184954d717d63_@@PAV1@PAX@Z @ 0x1037722F
 * Callers:
 *     ??$InvokeAsync@V_lambda_d6c5e55f65bae64a950184954d717d63_@@@CSafeElementProxy@@QAEJABV_lambda_d6c5e55f65bae64a950184954d717d63_@@PAX@Z @ 0x10376C98 (--$InvokeAsync@V_lambda_d6c5e55f65bae64a950184954d717d63_@@@CSafeElementProxy@@QAEJABV_lambda_d6.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall CSafeElementProxy::InvokeHelper<_lambda_d6c5e55f65bae64a950184954d717d63_>::InvokeHelper<_lambda_d6c5e55f65bae64a950184954d717d63_>(
        _DWORD *this,
        const void *a2,
        int a3,
        int a4)
{
  *this = &CSafeElementProxy::InvokeHelper<_lambda_d6c5e55f65bae64a950184954d717d63_>::`vftable';
  qmemcpy(this + 1, a2, 0x18u);
  this[7] = a3;
  this[8] = a4;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 16));
  return this;
}
