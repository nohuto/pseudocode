/*
 * XREFs of ?cleanup@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QAAXXZ @ 0x69B385AA
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_f71e7ce31deacabe0764589645c71600_@@CAXXZ @ 0x69B367A0 (-_lambda_invoker_cdecl_@_lambda_f71e7ce31deacabe0764589645c71600_@@CAXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int wil::details::static_lazy<CommonPeopleTelemetry>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-Ch] BYREF
  BOOL fPending; // [esp+4h] [ebp-8h] BYREF

  result = InitOnceBeginInitialize(&`CommonPeopleTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
