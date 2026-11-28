/*
 * XREFs of ?TakeScreenshot@ClickNote@@UAGJXZ @ 0x10351AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z @ 0x10351AC8 (-TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z.c)
 */

int __stdcall ClickNote::TakeScreenshot(ClickNote *this)
{
  return ClickNote::TakeScreenshotHelper((ClickNote *)((char *)this - 52), 0, 1);
}
