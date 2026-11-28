/*
 * XREFs of wil::details::ScopeExitFn__lambda_08f645718a3006f5e27569fb4a93e5d9___::_ScopeExitFn__lambda_08f645718a3006f5e27569fb4a93e5d9___ @ 0x6999E834
 * Callers:
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UAGJXZ @ 0x6999ECE0 (-ApplyPrependDefaultTaskbarLayout@CPinnedList@@UAGJXZ.c)
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@H@Z @ 0x69C37D60 (-ApplyReorderTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@H@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_08f645718a3006f5e27569fb4a93e5d9___::_ScopeExitFn__lambda_08f645718a3006f5e27569fb4a93e5d9___(
        _BYTE *this)
{
  int result; // eax

  if ( this[4] )
  {
    this[4] = 0;
    return lambda_08f645718a3006f5e27569fb4a93e5d9_::operator()();
  }
  return result;
}
