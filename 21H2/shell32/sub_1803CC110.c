/*
 * XREFs of sub_1803CC110 @ 0x1803CC110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803CC110(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall ***v3)(_QWORD); // rcx

  v3 = *(__int64 (__fastcall ****)(_QWORD))(a1 + 16);
  if ( v3 )
    return (**v3)(v3);
  *a3 = 0LL;
  return 2147500034LL;
}
