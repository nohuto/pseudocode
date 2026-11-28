/*
 * XREFs of sub_180203F1C @ 0x180203F1C
 * Callers:
 *     sub_18020176C @ 0x18020176C (sub_18020176C.c)
 *     sub_180201AD0 @ 0x180201AD0 (sub_180201AD0.c)
 *     sub_180388A50 @ 0x180388A50 (sub_180388A50.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180203F1C(unsigned __int16 a1, __int16 a2, __int16 *a3)
{
  bool v3; // cf
  __int16 v4; // dx

  v3 = (unsigned __int16)(a2 + a1) < a1;
  if ( (unsigned __int16)(a2 + a1) < a1 )
    v4 = -1;
  else
    v4 = a2 + a1;
  *a3 = v4;
  return v3 ? 0x80070216 : 0;
}
