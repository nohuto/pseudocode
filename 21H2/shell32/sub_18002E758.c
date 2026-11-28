/*
 * XREFs of sub_18002E758 @ 0x18002E758
 * Callers:
 *     sub_18002DA94 @ 0x18002DA94 (sub_18002DA94.c)
 *     sub_1804DB42C @ 0x1804DB42C (sub_1804DB42C.c)
 * Callees:
 *     <none>
 */

__int64 sub_18002E758()
{
  unsigned int v0; // ebx

  v0 = 1;
  if ( GetAsyncKeyState(17) < 0 )
    v0 = 9;
  if ( GetAsyncKeyState(16) < 0 )
    v0 |= 4u;
  if ( GetAsyncKeyState(18) < 0 )
    v0 |= 0x20u;
  return v0;
}
