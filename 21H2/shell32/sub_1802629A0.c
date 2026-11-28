/*
 * XREFs of sub_1802629A0 @ 0x1802629A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802629A0(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, _QWORD *); // rcx

  *a2 = 0LL;
  v2 = *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 8);
  if ( v2 )
    return (**v2)(v2, &stru_180634838, a2);
  else
    return 2147500037LL;
}
