/*
 * XREFs of sub_180557780 @ 0x180557780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180557780(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 (__fastcall ***v4)(_QWORD, __int64, _QWORD *); // rcx

  v4 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 80);
  if ( v4 && !a2 )
    return (**v4)(v4, a3, a4);
  *a4 = 0LL;
  return 2147500034LL;
}
