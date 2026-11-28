/*
 * XREFs of sub_18014D814 @ 0x18014D814
 * Callers:
 *     sub_18014D8D0 @ 0x18014D8D0 (sub_18014D8D0.c)
 *     sub_18014D980 @ 0x18014D980 (sub_18014D980.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     unknown_libname_84 @ 0x18014A7B8 (unknown_libname_84.c)
 *     sub_18014A7DC @ 0x18014A7DC (sub_18014A7DC.c)
 *     sub_18014EFA4 @ 0x18014EFA4 (sub_18014EFA4.c)
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 */

_QWORD *__fastcall sub_18014D814(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v6; // rcx
  _BYTE pExceptionObject[24]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v9; // [rsp+38h] [rbp-20h] BYREF

  v9 = a2;
  v4 = a1 + 8;
  if ( !a1 )
    v4 = 48LL;
  sub_18014EFA4(v4, &v9, a3);
  v6 = a1 - 40;
  if ( !a1 )
    v6 = -40LL;
  if ( v9 == *(_QWORD **)((v6 & -(__int64)(a1 != 0)) + 0x30) )
  {
    unknown_libname_84((__int64)pExceptionObject);
    throw (winrt::hresult_out_of_bounds *)pExceptionObject;
  }
  sub_18014A7DC(a2, v9 + 5);
  return a2;
}
