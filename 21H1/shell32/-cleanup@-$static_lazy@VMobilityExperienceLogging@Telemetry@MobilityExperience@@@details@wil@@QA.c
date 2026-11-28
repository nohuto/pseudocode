/*
 * XREFs of ?cleanup@?$static_lazy@VMobilityExperienceLogging@Telemetry@MobilityExperience@@@details@wil@@QAAXXZ @ 0x69ACF595
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_7a79c6d4fd9423addb3f73c91fbf5e08_@@CAXXZ @ 0x69AC95E0 (-_lambda_invoker_cdecl_@_lambda_7a79c6d4fd9423addb3f73c91fbf5e08_@@CAXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int wil::details::static_lazy<MobilityExperience::Telemetry::MobilityExperienceLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-Ch] BYREF
  BOOL fPending; // [esp+4h] [ebp-8h] BYREF

  result = InitOnceBeginInitialize(
             &`MobilityExperience::Telemetry::MobilityExperienceLogging::Instance'::`2'::wrapper,
             1u,
             &fPending,
             &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
