/*
 * XREFs of sub_1803EC8C0 @ 0x1803EC8C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 */

__int64 __fastcall sub_1803EC8C0(__int64 a1, void *a2)
{
  if ( *(_QWORD *)(a1 + 168) )
    return !sub_180059218((volatile __int64 *)(a1 + 128), a2) ? 0x8007000E : 0;
  else
    return 2147500037LL;
}
