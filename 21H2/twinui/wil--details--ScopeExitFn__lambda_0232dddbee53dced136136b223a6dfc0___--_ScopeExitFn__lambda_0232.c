/*
 * XREFs of wil::details::ScopeExitFn__lambda_0232dddbee53dced136136b223a6dfc0___::_ScopeExitFn__lambda_0232dddbee53dced136136b223a6dfc0___ @ 0x1802CB1CC
 * Callers:
 *     _NotesManager::MoveOutOfPenWorkspace_::_1_::dtor$1 @ 0x1802CFD3D (_NotesManager--MoveOutOfPenWorkspace_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_0232dddbee53dced136136b223a6dfc0___::_ScopeExitFn__lambda_0232dddbee53dced136136b223a6dfc0___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    _InterlockedExchange((volatile __int32 *)(result + 232), 0);
  }
  return result;
}
