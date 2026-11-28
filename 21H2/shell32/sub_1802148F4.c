/*
 * XREFs of sub_1802148F4 @ 0x1802148F4
 * Callers:
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_18021C27C @ 0x18021C27C (sub_18021C27C.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 *     sub_180255240 @ 0x180255240 (sub_180255240.c)
 *     sub_1803E8C60 @ 0x1803E8C60 (sub_1803E8C60.c)
 *     sub_18047C024 @ 0x18047C024 (sub_18047C024.c)
 *     sub_1804C2274 @ 0x1804C2274 (sub_1804C2274.c)
 *     sub_180562368 @ 0x180562368 (sub_180562368.c)
 *     sub_180574CF8 @ 0x180574CF8 (sub_180574CF8.c)
 * Callees:
 *     <none>
 */

SHORT __fastcall sub_1802148F4(_DWORD *a1)
{
  SHORT result; // ax

  if ( GetKeyState(16) < 0 )
    *a1 |= 0x10000000u;
  result = GetKeyState(17);
  if ( result < 0 )
    *a1 |= 0x40000000u;
  return result;
}
