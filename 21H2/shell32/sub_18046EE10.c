/*
 * XREFs of sub_18046EE10 @ 0x18046EE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046EE10(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, _QWORD *); // rcx

  *a2 = 0LL;
  v2 = *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 16);
  if ( v2 )
    return (**v2)(v2, &stru_180634110, a2);
  else
    return 2147549183LL;
}
