/*
 * XREFs of wil::details::ScopeExitFn__lambda_57ea7c5ecf06cabf08fdd7c3059bf1f7___::_ScopeExitFn__lambda_57ea7c5ecf06cabf08fdd7c3059bf1f7___ @ 0x1023AAE1
 * Callers:
 *     ?ComputeExpandedWindowSize@BadgeWindow@@UAGJHPAUCSize@Geometry@@@Z @ 0x1023AD10 (-ComputeExpandedWindowSize@BadgeWindow@@UAGJHPAUCSize@Geometry@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_57ea7c5ecf06cabf08fdd7c3059bf1f7___::_ScopeExitFn__lambda_57ea7c5ecf06cabf08fdd7c3059bf1f7___(
        int this)
{
  int result; // eax

  if ( *(_BYTE *)(this + 8) )
  {
    *(_BYTE *)(this + 8) = 0;
    return ReleaseDC(*(HWND *)this, *(HDC *)(this + 4));
  }
  return result;
}
