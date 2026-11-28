/*
 * XREFs of IsDesktopExplorerProcess @ 0x180039B60
 * Callers:
 *     sub_18000F490 @ 0x18000F490 (sub_18000F490.c)
 *     sub_180039994 @ 0x180039994 (sub_180039994.c)
 *     sub_180039AB8 @ 0x180039AB8 (sub_180039AB8.c)
 *     sub_18003A35C @ 0x18003A35C (sub_18003A35C.c)
 *     sub_1800841DC @ 0x1800841DC (sub_1800841DC.c)
 *     sub_1800AC0B0 @ 0x1800AC0B0 (sub_1800AC0B0.c)
 *     sub_1800AC240 @ 0x1800AC240 (sub_1800AC240.c)
 *     sub_1800FD070 @ 0x1800FD070 (sub_1800FD070.c)
 *     sub_18023E74C @ 0x18023E74C (sub_18023E74C.c)
 *     sub_180326670 @ 0x180326670 (sub_180326670.c)
 *     sub_1803BEBC4 @ 0x1803BEBC4 (sub_1803BEBC4.c)
 *     sub_1803BED34 @ 0x1803BED34 (sub_1803BED34.c)
 *     sub_1803BEE84 @ 0x1803BEE84 (sub_1803BEE84.c)
 *     sub_1803BF028 @ 0x1803BF028 (sub_1803BF028.c)
 *     sub_1803BF27C @ 0x1803BF27C (sub_1803BF27C.c)
 *     sub_1803BF3DC @ 0x1803BF3DC (sub_1803BF3DC.c)
 *     sub_1803BF948 @ 0x1803BF948 (sub_1803BF948.c)
 * Callees:
 *     <none>
 */

_BOOL8 IsDesktopExplorerProcess()
{
  return *(_DWORD *)Global_WindowsStorage_esServerMode() == 3;
}
