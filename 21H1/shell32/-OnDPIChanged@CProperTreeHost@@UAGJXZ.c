/*
 * XREFs of ?OnDPIChanged@CProperTreeHost@@UAGJXZ @ 0x69BF5700
 * Callers:
 *     <none>
 * Callees:
 *     ?SetupPinnedImageList@CProperTreeHost@@AAEJPAUHWND__@@@Z @ 0x698C0F24 (-SetupPinnedImageList@CProperTreeHost@@AAEJPAUHWND__@@@Z.c)
 */

int __stdcall CProperTreeHost::OnDPIChanged(HWND *this)
{
  return CProperTreeHost::SetupPinnedImageList((CProperTreeHost *)(this - 58), this[4]);
}
