/*
 * XREFs of sub_180400B10 @ 0x180400B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180400B10(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, _QWORD *); // rcx

  *a2 = 0LL;
  v2 = *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 144);
  if ( v2 )
    return (**v2)(v2, &unk_180621110, a2);
  else
    return sub_1802B6ABC(2147549183LL);
}
