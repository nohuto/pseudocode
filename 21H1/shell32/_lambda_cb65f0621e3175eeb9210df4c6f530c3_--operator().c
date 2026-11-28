/*
 * XREFs of _lambda_cb65f0621e3175eeb9210df4c6f530c3_::operator() @ 0x699690AD
 * Callers:
 *     wil::details::ScopeExitFn__lambda_cb65f0621e3175eeb9210df4c6f530c3___::_ScopeExitFn__lambda_cb65f0621e3175eeb9210df4c6f530c3___ @ 0x69D0CF95 (wil--details--ScopeExitFn__lambda_cb65f0621e3175eeb9210df4c6f530c3___--_ScopeExitFn__lambda_cb65.c)
 * Callees:
 *     <none>
 */

void __thiscall lambda_cb65f0621e3175eeb9210df4c6f530c3_::operator()(LPVOID **this)
{
  CoTaskMemFree(**this);
  CoTaskMemFree(*this[1]);
  CoTaskMemFree(*this[2]);
}
