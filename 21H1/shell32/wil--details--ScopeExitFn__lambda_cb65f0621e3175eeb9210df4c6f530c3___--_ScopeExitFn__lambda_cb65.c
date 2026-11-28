/*
 * XREFs of wil::details::ScopeExitFn__lambda_cb65f0621e3175eeb9210df4c6f530c3___::_ScopeExitFn__lambda_cb65f0621e3175eeb9210df4c6f530c3___ @ 0x69D0CF95
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QAEJPBVDesktopDictionary@@PAV1@W4SetIconFlags@@@Z @ 0x69979E88 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QAEJPBVDesktopDictionary@@PAV1@W4SetIconFlags@@@.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::details::ScopeExitFn__lambda_cb65f0621e3175eeb9210df4c6f530c3___::_ScopeExitFn__lambda_cb65f0621e3175eeb9210df4c6f530c3___(
        LPVOID **this)
{
  if ( *((_BYTE *)this + 12) )
  {
    *((_BYTE *)this + 12) = 0;
    lambda_cb65f0621e3175eeb9210df4c6f530c3_::operator()(this);
  }
}
