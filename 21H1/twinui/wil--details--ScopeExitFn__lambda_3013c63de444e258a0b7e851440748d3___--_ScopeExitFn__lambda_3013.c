/*
 * XREFs of wil::details::ScopeExitFn__lambda_3013c63de444e258a0b7e851440748d3___::_ScopeExitFn__lambda_3013c63de444e258a0b7e851440748d3___ @ 0x1023C41C
 * Callers:
 *     ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AAEJXZ @ 0x1023E909 (-UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_3013c63de444e258a0b7e851440748d3___::_ScopeExitFn__lambda_3013c63de444e258a0b7e851440748d3___(
        _BYTE *this)
{
  int result; // eax

  if ( this[4] )
  {
    this[4] = 0;
    return lambda_3013c63de444e258a0b7e851440748d3_::operator()();
  }
  return result;
}
