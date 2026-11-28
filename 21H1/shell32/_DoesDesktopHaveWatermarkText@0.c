/*
 * XREFs of _DoesDesktopHaveWatermarkText@0 @ 0x69C6B7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_WantWatermark@CDesktopWatermark@@SG_NXZ @ 0x69932DAA (-s_WantWatermark@CDesktopWatermark@@SG_NXZ.c)
 */

int __stdcall DoesDesktopHaveWatermarkText()
{
  return (unsigned __int8)CDesktopWatermark::s_WantWatermark();
}
