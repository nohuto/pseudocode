/*
 * XREFs of sub_18001B250 @ 0x18001B250
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_18001B250(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx

  v4 = 1;
  if ( (SHELL32_850((LPCWCH)(a1 + 140), (LPCWCH)(a2 + 140)) & 0xA) != 0 )
  {
    sub_180092E30(a2, 70LL, a1);
    return 0;
  }
  return v4;
}
