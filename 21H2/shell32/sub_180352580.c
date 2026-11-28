/*
 * XREFs of sub_180352580 @ 0x180352580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180352580(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx

  v2 = *a2 - 0x4749F6D60437398FLL;
  if ( *a2 == 0x4749F6D60437398FLL )
    v2 = a2[1] + 0x3C8D14C7F7656749LL;
  return v2 != 0;
}
