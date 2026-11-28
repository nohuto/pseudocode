/*
 * XREFs of ?cleanup@?$static_lazy@VDisplayPickerHelperLogging@@@details@wil@@QAAXXZ @ 0x103EE3B8
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_3cab2f542240a5b35c1cf48020c2276b_@@CAXXZ @ 0x103EE170 (-_lambda_invoker_cdecl_@_lambda_3cab2f542240a5b35c1cf48020c2276b_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<DisplayPickerHelperLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`DisplayPickerHelperLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
