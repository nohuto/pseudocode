/*
 * XREFs of ?cleanup@?$static_lazy@VFileExplorerPerf@@@details@wil@@QAAXXZ @ 0x69A5235A
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_ef7a3103ca688aff8025becd9725077c_@@CAXXZ @ 0x69A39C10 (-_lambda_invoker_cdecl_@_lambda_ef7a3103ca688aff8025becd9725077c_@@CAXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int wil::details::static_lazy<FileExplorerPerf>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-Ch] BYREF
  BOOL fPending; // [esp+4h] [ebp-8h] BYREF

  result = InitOnceBeginInitialize(&`FileExplorerPerf::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
