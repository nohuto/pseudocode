/*
 * XREFs of wil::details::ScopeExitFn__lambda_bb06d29a6f0406ac6a81678bb50516a1___::_ScopeExitFn__lambda_bb06d29a6f0406ac6a81678bb50516a1___ @ 0x18050774C
 * Callers:
 *     _ShowShellInfrastuctureCriticalFailureDialogWorker_::_1_::dtor$2 @ 0x180508B50 (_ShowShellInfrastuctureCriticalFailureDialogWorker_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_bb06d29a6f0406ac6a81678bb50516a1___::_ScopeExitFn__lambda_bb06d29a6f0406ac6a81678bb50516a1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return UnInitThread(a1);
  }
  return result;
}
