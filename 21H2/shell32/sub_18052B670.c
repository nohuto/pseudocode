/*
 * XREFs of sub_18052B670 @ 0x18052B670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18052B670(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall ***v3)(_QWORD); // rcx

  *a3 = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD))(a1 + 128);
  if ( v3 )
    return (**v3)(v3);
  else
    return 2147943568LL;
}
