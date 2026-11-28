/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_6e35eb2c005bc106cd31fc0680ceb519___::DoInvoke @ 0x10362470
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_6e35eb2c005bc106cd31fc0680ceb519_::operator() @ 0x10362325 (_lambda_6e35eb2c005bc106cd31fc0680ceb519_--operator().c)
 */

void __thiscall CSafeElementProxy::InvokeHelper__lambda_6e35eb2c005bc106cd31fc0680ceb519___::DoInvoke(int this)
{
  lambda_6e35eb2c005bc106cd31fc0680ceb519_::operator()((_DWORD *)(this + 4), *(_DWORD *)(this + 12));
  if ( *(_DWORD *)(this + 16) )
    SetEvent(*(HANDLE *)(this + 16));
}
