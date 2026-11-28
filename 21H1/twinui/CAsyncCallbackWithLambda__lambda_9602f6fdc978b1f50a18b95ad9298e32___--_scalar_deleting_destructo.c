/*
 * XREFs of CAsyncCallbackWithLambda__lambda_9602f6fdc978b1f50a18b95ad9298e32___::_scalar_deleting_destructor_ @ 0x100C4D30
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C4CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

_DWORD *__thiscall CAsyncCallbackWithLambda__lambda_9602f6fdc978b1f50a18b95ad9298e32___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  int v3; // ecx

  this[6] = -1073741823;
  v3 = this[4];
  if ( v3 )
  {
    this[4] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
