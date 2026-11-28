/*
 * XREFs of sub_18020BFFC @ 0x18020BFFC
 * Callers:
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 *     sub_18020E670 @ 0x18020E670 (sub_18020E670.c)
 * Callees:
 *     <none>
 */

__int64 sub_18020BFFC()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( GetKeyState(16) < 0 )
    v0 = 4;
  if ( GetKeyState(17) < 0 )
    v0 |= 8u;
  return v0;
}
