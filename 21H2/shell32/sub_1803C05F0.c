/*
 * XREFs of sub_1803C05F0 @ 0x1803C05F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803C00F8 @ 0x1803C00F8 (sub_1803C00F8.c)
 */

__int64 __fastcall sub_1803C05F0(__int64 a1, _DWORD *a2)
{
  *a2 = 0;
  if ( sub_1803C00F8() )
    *a2 |= 0x10u;
  return 0LL;
}
