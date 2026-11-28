/*
 * XREFs of ?cleanup@?$static_lazy@VPWSExperienceManagerLogging@@@details@wil@@QAAXXZ @ 0x10255CBC
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_08b84ff3f0e9f82e9dc749874df6846e_@@CAXXZ @ 0x1024E250 (-_lambda_invoker_cdecl_@_lambda_08b84ff3f0e9f82e9dc749874df6846e_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<PWSExperienceManagerLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`PWSExperienceManagerLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
