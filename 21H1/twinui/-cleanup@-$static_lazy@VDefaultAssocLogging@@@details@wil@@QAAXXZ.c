/*
 * XREFs of ?cleanup@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QAAXXZ @ 0x103BE7A1
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_ed035603886674dee4c20ca01d0488b4_@@CAXXZ @ 0x103BD4E0 (-_lambda_invoker_cdecl_@_lambda_ed035603886674dee4c20ca01d0488b4_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<DefaultAssocLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`DefaultAssocLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
