/*
 * XREFs of wil::details::lambda_call__lambda_18656dafe9e8605af68288be557d63f9___::_lambda_call__lambda_18656dafe9e8605af68288be557d63f9___ @ 0x69C75E11
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::details::lambda_call__lambda_18656dafe9e8605af68288be557d63f9___::_lambda_call__lambda_18656dafe9e8605af68288be557d63f9___(
        _BYTE *this)
{
  if ( this[4] )
  {
    this[4] = 0;
    FreeNewMenuEntries(*(_DWORD **)this);
  }
}
