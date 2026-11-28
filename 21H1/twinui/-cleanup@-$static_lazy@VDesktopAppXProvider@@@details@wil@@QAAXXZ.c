/*
 * XREFs of ?cleanup@?$static_lazy@VDesktopAppXProvider@@@details@wil@@QAAXXZ @ 0x101E4C75
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_9a4a09c1c6506e4ee71f7174ba070731_@@CAXXZ @ 0x101E1A10 (-_lambda_invoker_cdecl_@_lambda_9a4a09c1c6506e4ee71f7174ba070731_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<DesktopAppXProvider>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`DesktopAppXProvider::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
