/*
 * XREFs of sub_180267E30 @ 0x180267E30
 * Callers:
 *     sub_180155B90 @ 0x180155B90 (sub_180155B90.c)
 *     sub_180155BA0 @ 0x180155BA0 (sub_180155BA0.c)
 *     SHELL32_264 @ 0x1802684D0 (SHELL32_264.c)
 * Callees:
 *     sub_180267680 @ 0x180267680 (sub_180267680.c)
 */

__int64 __fastcall sub_180267E30(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    sub_180267680((LPVOID)a1);
  return v1;
}
