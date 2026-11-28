/*
 * XREFs of wil::details::ScopeExitFn__lambda_b0bc5416a62efa03d42885058441e929___::_ScopeExitFn__lambda_b0bc5416a62efa03d42885058441e929___ @ 0x69A759C3
 * Callers:
 *     ?_ProcessEditPaste@CDefFolderMenu@@AAEJPAUHWND__@@H@Z @ 0x69A77DDA (-_ProcessEditPaste@CDefFolderMenu@@AAEJPAUHWND__@@H@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall wil::details::ScopeExitFn__lambda_b0bc5416a62efa03d42885058441e929___::_ScopeExitFn__lambda_b0bc5416a62efa03d42885058441e929___(
        _BYTE *this)
{
  BOOL result; // eax

  if ( this[1] )
  {
    this[1] = 0;
    return MessageBeep(0);
  }
  return result;
}
