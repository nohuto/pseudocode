/*
 * XREFs of sub_1804472E4 @ 0x1804472E4
 * Callers:
 *     sub_180447750 @ 0x180447750 (sub_180447750.c)
 *     sub_1804481B0 @ 0x1804481B0 (sub_1804481B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804472E4(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall ***v3)(_QWORD); // rcx

  *a3 = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD))(a1 + 320);
  if ( v3 )
    return (**v3)(v3);
  else
    return 2147500037LL;
}
