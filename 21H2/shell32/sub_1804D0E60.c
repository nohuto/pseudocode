/*
 * XREFs of sub_1804D0E60 @ 0x1804D0E60
 * Callers:
 *     sub_18006B2BC @ 0x18006B2BC (sub_18006B2BC.c)
 * Callees:
 *     <none>
 */

__int64 sub_1804D0E60()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( dword_1807073B8 )
    return 1LL;
  if ( GetSystemMetrics(67) || GetAsyncKeyState(17) < 0 || GetAsyncKeyState(16) < 0 )
    v0 = 1;
  dword_1807073B8 = v0;
  return v0;
}
