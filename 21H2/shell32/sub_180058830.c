/*
 * XREFs of sub_180058830 @ 0x180058830
 * Callers:
 *     sub_180310070 @ 0x180310070 (sub_180310070.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180058830(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall ***v3)(_QWORD); // rcx

  *a3 = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD))(a1 + 8);
  if ( v3 )
    return (**v3)(v3);
  else
    return 2147500037LL;
}
