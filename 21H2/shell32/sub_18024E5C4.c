/*
 * XREFs of sub_18024E5C4 @ 0x18024E5C4
 * Callers:
 *     AssocGetDetailsOfPropKey @ 0x18024E540 (AssocGetDetailsOfPropKey.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18004B9D0 @ 0x18004B9D0 (sub_18004B9D0.c)
 *     sub_1800BB93C @ 0x1800BB93C (sub_1800BB93C.c)
 *     sub_1800E6280 @ 0x1800E6280 (sub_1800E6280.c)
 *     sub_1800E6334 @ 0x1800E6334 (sub_1800E6334.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18024E5C4(__int64 a1, __int64 a2, __int64 a3, PROPVARIANT *a4)
{
  int v6; // ebx
  __int64 v7; // r11
  void *v8; // rcx
  unsigned int v10; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, const IID *, __int64 *); // [rsp+40h] [rbp-28h] BYREF

  *(_OWORD *)&a4->vt = 0LL;
  a4->bstrblobVal.pData = 0LL;
  v6 = sub_1800E6334(a3, &v10);
  if ( v6 >= 0 )
  {
    v12 = 0LL;
    v6 = sub_1800BB93C(v7, a2, 0LL, &stru_180620E20, (__int64)&v12);
    if ( v6 >= 0 )
    {
      pv = 0LL;
      v6 = sub_1800E6280(v12, v10, &pv);
      if ( v6 >= 0 )
        v6 = sub_18004B9D0((WCHAR *)pv, 8u, a4);
      v8 = pv;
      pv = 0LL;
      CoTaskMemFree(v8);
    }
    sub_1800056F0((__int64 *)&v12);
  }
  return (unsigned int)v6;
}
