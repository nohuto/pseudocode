/*
 * XREFs of ?s_IsCleanBoot@CDesktopWatermark@@CG_NXZ @ 0x69C6B640
 * Callers:
 *     ?s_WantWatermark@CDesktopWatermark@@SG_NXZ @ 0x69932DAA (-s_WantWatermark@CDesktopWatermark@@SG_NXZ.c)
 * Callees:
 *     <none>
 */

bool __stdcall CDesktopWatermark::s_IsCleanBoot()
{
  return GetSystemMetrics(67) == 0;
}
