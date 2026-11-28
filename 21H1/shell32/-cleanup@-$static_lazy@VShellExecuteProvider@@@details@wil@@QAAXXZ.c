/*
 * XREFs of ?cleanup@?$static_lazy@VShellExecuteProvider@@@details@wil@@QAAXXZ @ 0x69964DD2
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_fc6dca4f6e7dd7e56d1be7569b62f97f_@@CAXXZ @ 0x6996D600 (-_lambda_invoker_cdecl_@_lambda_fc6dca4f6e7dd7e56d1be7569b62f97f_@@CAXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??_EOpenWithLogging@@UAEPAXI@Z @ 0x698F7800 (--_EOpenWithLogging@@UAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

OpenWithLogging *wil::details::static_lazy<ShellExecuteProvider>::cleanup()
{
  OpenWithLogging *result; // eax
  OpenWithLogging *(__thiscall *v1)(OpenWithLogging *, char); // edi
  LPVOID Context; // [esp+0h] [ebp-Ch] BYREF
  BOOL fPending; // [esp+4h] [ebp-8h] BYREF

  result = (OpenWithLogging *)InitOnceBeginInitialize(
                                &`ShellExecuteProvider::Instance'::`2'::wrapper,
                                1u,
                                &fPending,
                                &Context);
  if ( result && !fPending )
  {
    v1 = *(OpenWithLogging *(__thiscall **)(OpenWithLogging *, char))(*(_DWORD *)Context + 12);
    if ( v1 == OpenWithLogging::`vector deleting destructor' )
      return OpenWithLogging::`vector deleting destructor'((OpenWithLogging *)Context, 0);
    else
      return v1((OpenWithLogging *)Context, 0);
  }
  return result;
}
