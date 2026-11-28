/*
 * XREFs of ?TakeWindowScreenshot@ClickNote@@UAGJPAUHWND__@@@Z @ 0x10352000
 * Callers:
 *     <none>
 * Callees:
 *     ?TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z @ 0x10351AC8 (-TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z.c)
 */

int __stdcall ClickNote::TakeWindowScreenshot(ClickNote *this, HWND a2)
{
  return ClickNote::TakeScreenshotHelper((ClickNote *)((char *)this - 52), a2, 0);
}
