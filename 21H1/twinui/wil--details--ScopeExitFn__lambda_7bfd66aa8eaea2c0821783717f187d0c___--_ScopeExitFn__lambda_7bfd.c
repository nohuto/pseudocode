/*
 * XREFs of wil::details::ScopeExitFn__lambda_7bfd66aa8eaea2c0821783717f187d0c___::_ScopeExitFn__lambda_7bfd66aa8eaea2c0821783717f187d0c___ @ 0x103ED415
 * Callers:
 *     ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AAEPAUHKEY__@@PBG@Z @ 0x103ED7D5 (-_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AAEPAUHKEY__@@PBG@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_7bfd66aa8eaea2c0821783717f187d0c___::_ScopeExitFn__lambda_7bfd66aa8eaea2c0821783717f187d0c___(
        _BYTE *this)
{
  _DWORD *v1; // eax
  int result; // eax

  if ( this[4] )
  {
    v1 = *(_DWORD **)this;
    this[4] = 0;
    return CloseState(*v1);
  }
  return result;
}
