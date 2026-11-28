/*
 * XREFs of sub_1803F24C0 @ 0x1803F24C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803F24C0(__int64 a1, _QWORD *a2)
{
  char *v2; // rcx

  v2 = *(char **)(a1 + 56);
  if ( v2 )
    return sub_1800358A8(v2, a2);
  *a2 = 0LL;
  return 1LL;
}
