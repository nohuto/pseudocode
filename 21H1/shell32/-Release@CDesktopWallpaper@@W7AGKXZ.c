/*
 * XREFs of ?Release@CDesktopWallpaper@@W7AGKXZ @ 0x699AA560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CDesktopWallpaper::Release(int a1)
{
  return COtherUsersBarrierPage::Release((COtherUsersBarrierPage *)(a1 - 8));
}
