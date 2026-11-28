/*
 * XREFs of sub_1802CCFB0 @ 0x1802CCFB0
 * Callers:
 *     sub_1802CD8C4 @ 0x1802CD8C4 (sub_1802CD8C4.c)
 *     sub_1802CD908 @ 0x1802CD908 (sub_1802CD908.c)
 * Callees:
 *     sub_1802CD500 @ 0x1802CD500 (sub_1802CD500.c)
 *     sub_1802CD734 @ 0x1802CD734 (sub_1802CD734.c)
 */

__int64 __fastcall sub_1802CCFB0(DWORD dwOptions)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (unsigned int)sub_1802CD734() )
    return (unsigned int)sub_1802CD500(dwOptions);
  return v2;
}
