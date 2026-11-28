/*
 * XREFs of CCrashDetector::CLambdaHandler__lambda_e5408b1fb1e6e633a0f21e6c27082390___::operator() @ 0x101EEFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?UnregisterViewlessHost@ComponentUIPlugin@@QAEJK@Z @ 0x101F062E (-UnregisterViewlessHost@ComponentUIPlugin@@QAEJK@Z.c)
 */

int __thiscall CCrashDetector::CLambdaHandler__lambda_e5408b1fb1e6e633a0f21e6c27082390___::operator()(int this)
{
  return ComponentUIPlugin::UnregisterViewlessHost(*(ComponentUIPlugin **)(this + 4), *(_DWORD *)(this + 8));
}
