/*
 * XREFs of ?cleanup@?$static_lazy@VExperienceHostLogging@@@details@wil@@QAAXXZ @ 0x10241B2D
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_1795fe9f6009fdb60e529124a0335d36_@@CAXXZ @ 0x102416F0 (-_lambda_invoker_cdecl_@_lambda_1795fe9f6009fdb60e529124a0335d36_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<ExperienceHostLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`ExperienceHostLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
