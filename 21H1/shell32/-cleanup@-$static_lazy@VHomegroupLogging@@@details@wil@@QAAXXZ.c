/*
 * XREFs of ?cleanup@?$static_lazy@VHomegroupLogging@@@details@wil@@QAAXXZ @ 0x69B90F5E
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_30ba046b2abb0fd72384117dae788bd2_@@CAXXZ @ 0x69B88CC0 (-_lambda_invoker_cdecl_@_lambda_30ba046b2abb0fd72384117dae788bd2_@@CAXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int wil::details::static_lazy<HomegroupLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-Ch] BYREF
  BOOL fPending; // [esp+4h] [ebp-8h] BYREF

  result = InitOnceBeginInitialize(&`HomegroupLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
