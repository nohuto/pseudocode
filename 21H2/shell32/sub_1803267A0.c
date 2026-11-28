/*
 * XREFs of sub_1803267A0 @ 0x1803267A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180475248 @ 0x180475248 (sub_180475248.c)
 */

__int64 __fastcall sub_1803267A0(__int64 a1)
{
  _QWORD *v1; // rcx

  v1 = *(_QWORD **)(a1 + 504);
  if ( *v1 )
    sub_180475248(v1, 7LL);
  return 0LL;
}
