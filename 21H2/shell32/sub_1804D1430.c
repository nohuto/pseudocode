/*
 * XREFs of sub_1804D1430 @ 0x1804D1430
 * Callers:
 *     sub_1804D2898 @ 0x1804D2898 (sub_1804D2898.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804D1430(__int64 a1, tagMSG *a2)
{
  unsigned int v3; // r8d
  HACCEL v4; // rdx

  v3 = 1;
  v4 = *(HACCEL *)(a1 + 192);
  if ( v4 )
    return TranslateAcceleratorW(*(HWND *)(a1 + 136), v4, a2) == 0;
  return v3;
}
