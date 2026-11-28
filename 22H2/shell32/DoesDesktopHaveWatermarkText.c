/*
 * XREFs of DoesDesktopHaveWatermarkText @ 0x1804D7EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x180086768 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 */

__int64 DoesDesktopHaveWatermarkText()
{
  return (unsigned __int8)CDesktopWatermark::s_WantWatermark();
}
