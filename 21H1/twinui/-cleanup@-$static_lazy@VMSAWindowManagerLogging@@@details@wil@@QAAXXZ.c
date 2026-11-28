/*
 * XREFs of ?cleanup@?$static_lazy@VMSAWindowManagerLogging@@@details@wil@@QAAXXZ @ 0x102DA2F3
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_7678736c746bf9f8e2076c756431dfdf_@@CAXXZ @ 0x102D9410 (-_lambda_invoker_cdecl_@_lambda_7678736c746bf9f8e2076c756431dfdf_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<MSAWindowManagerLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`MSAWindowManagerLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
