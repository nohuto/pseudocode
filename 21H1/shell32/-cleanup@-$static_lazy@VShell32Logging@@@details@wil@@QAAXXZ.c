/*
 * XREFs of ?cleanup@?$static_lazy@VShell32Logging@@@details@wil@@QAAXXZ @ 0x69964D24
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_139a9e43af7e9f2fc19b27d8f9045103_@@CAXXZ @ 0x6996D7F0 (-_lambda_invoker_cdecl_@_lambda_139a9e43af7e9f2fc19b27d8f9045103_@@CAXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int wil::details::static_lazy<Shell32Logging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-Ch] BYREF
  BOOL fPending; // [esp+4h] [ebp-8h] BYREF

  result = InitOnceBeginInitialize(&`Shell32Logging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
