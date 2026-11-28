/*
 * XREFs of sub_180465050 @ 0x180465050
 * Callers:
 *     <none>
 * Callees:
 *     sub_180469E8C @ 0x180469E8C (sub_180469E8C.c)
 */

__int64 __fastcall sub_180465050(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v6; // rdx

  *a5 = 0LL;
  v6 = *(_QWORD *)(a1 + 176);
  if ( v6 )
    return sub_180469E8C(a1 - 24, v6, a2, a3, a4, a5);
  else
    return 2147500037LL;
}
