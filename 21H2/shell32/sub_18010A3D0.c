/*
 * XREFs of sub_18010A3D0 @ 0x18010A3D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010A3D0(__int64 a1, _QWORD *a2)
{
  char *v2; // rcx

  v2 = *(char **)(a1 + 40);
  if ( v2 )
    return sub_1800358A8(v2, a2);
  *a2 = 0LL;
  return 1LL;
}
