/*
 * XREFs of ?TakeScreenshot@ClickNote@@UEAAJXZ @ 0x180358930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall ClickNote::TakeScreenshot(ClickNote *this)
{
  return ClickNote::TakeScreenshotHelper((ClickNote *)((char *)this - 104), 0LL, 1);
}
