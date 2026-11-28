/*
 * XREFs of _SHCloseDesktopHandle@4 @ 0x69979610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
signed __int32 __stdcall SHCloseDesktopHandle(CDesktopBrowser *this)
{
  return CDesktopBrowser::Release(this);
}
