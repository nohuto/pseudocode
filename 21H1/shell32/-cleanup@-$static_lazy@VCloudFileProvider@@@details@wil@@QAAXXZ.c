/*
 * XREFs of ?cleanup@?$static_lazy@VCloudFileProvider@@@details@wil@@QAAXXZ @ 0x698F8CAD
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_a0942e15b2f4f89fd8da58c2c7566793_@@CAXXZ @ 0x698FA1E0 (-_lambda_invoker_cdecl_@_lambda_a0942e15b2f4f89fd8da58c2c7566793_@@CAXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int wil::details::static_lazy<CloudFileProvider>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-Ch] BYREF
  BOOL fPending; // [esp+4h] [ebp-8h] BYREF

  result = InitOnceBeginInitialize(&`CloudFileProvider::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
