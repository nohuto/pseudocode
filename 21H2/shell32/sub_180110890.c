/*
 * XREFs of sub_180110890 @ 0x180110890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180110890(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, _QWORD *); // rcx

  *a2 = 0LL;
  v2 = *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 152);
  if ( v2 )
    return (**v2)(v2, &stru_1806222C0, a2);
  else
    return 2147500037LL;
}
