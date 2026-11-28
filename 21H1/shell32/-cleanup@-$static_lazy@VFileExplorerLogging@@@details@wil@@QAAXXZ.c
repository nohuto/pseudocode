/*
 * XREFs of ?cleanup@?$static_lazy@VFileExplorerLogging@@@details@wil@@QAAXXZ @ 0x69964E30
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_edda64882fe59064f8348ff8a54ade43_@@CAXXZ @ 0x6996D490 (-_lambda_invoker_cdecl_@_lambda_edda64882fe59064f8348ff8a54ade43_@@CAXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??_EOpenWithLogging@@UAEPAXI@Z @ 0x698F7800 (--_EOpenWithLogging@@UAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

OpenWithLogging *wil::details::static_lazy<FileExplorerLogging>::cleanup()
{
  OpenWithLogging *result; // eax
  OpenWithLogging *(__thiscall *v1)(OpenWithLogging *, char); // edi
  LPVOID Context; // [esp+0h] [ebp-Ch] BYREF
  BOOL fPending; // [esp+4h] [ebp-8h] BYREF

  result = (OpenWithLogging *)InitOnceBeginInitialize(
                                &`FileExplorerLogging::Instance'::`2'::wrapper,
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
