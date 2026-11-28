/*
 * XREFs of _lambda_08f645718a3006f5e27569fb4a93e5d9_::operator() @ 0x6999EB45
 * Callers:
 *     wil::details::ScopeExitFn__lambda_08f645718a3006f5e27569fb4a93e5d9___::_ScopeExitFn__lambda_08f645718a3006f5e27569fb4a93e5d9___ @ 0x6999E834 (wil--details--ScopeExitFn__lambda_08f645718a3006f5e27569fb4a93e5d9___--_ScopeExitFn__lambda_08f6.c)
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UAGJXZ @ 0x6999ECE0 (-ApplyPrependDefaultTaskbarLayout@CPinnedList@@UAGJXZ.c)
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@H@Z @ 0x69C37D60 (-ApplyReorderTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@H@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall lambda_08f645718a3006f5e27569fb4a93e5d9_::operator()(void *this)
{
  unsigned int v2; // esi
  _DWORD *result; // eax

  v2 = 0;
  for ( result = *(_DWORD **)this; v2 < *(_DWORD *)(*(_DWORD *)this + 4); ++v2 )
  {
    CoTaskMemFree(*(LPVOID *)(*result + 4 * v2));
    result = *(_DWORD **)this;
  }
  return result;
}
