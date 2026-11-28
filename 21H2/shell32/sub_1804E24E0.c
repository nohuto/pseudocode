/*
 * XREFs of sub_1804E24E0 @ 0x1804E24E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18007D6A8 @ 0x18007D6A8 (sub_18007D6A8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180201C20 @ 0x180201C20 (sub_180201C20.c)
 *     sub_18020ACD0 @ 0x18020ACD0 (sub_18020ACD0.c)
 *     sub_1804E3270 @ 0x1804E3270 (sub_1804E3270.c)
 *     sub_1804E39D8 @ 0x1804E39D8 (sub_1804E39D8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804E24E0(__int64 a1, __int64 a2, __int64 a3)
{
  IUnknown *v6; // rcx
  int v8; // edx
  int v9; // ebx
  void *v10; // rcx
  HWND v12; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF

  v6 = *(IUnknown **)(a1 - 8);
  v8 = 40977;
  if ( !*(_BYTE *)(a1 + 24) )
    v8 = 40978;
  sub_18020ACD0(v6, v8, a3, a2);
  v9 = -2147024809;
  if ( a2 )
  {
    v12 = 0LL;
    ppvOut = 0LL;
    if ( (int)sub_18007D6A8(*(IUnknown **)(a1 - 8), (IID *)&stru_1806222C0, &ppvOut) >= 0 )
      sub_180201C20((IUnknown *)ppvOut, &v12);
    pv = 0LL;
    v9 = sub_1804E3270(a1 - 16, v12, &pv);
    if ( v9 >= 0 )
    {
      v14 = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
             a2,
             a3,
             &unk_180677410,
             &stru_180620D60,
             &v14);
      if ( v9 >= 0 )
        v9 = sub_1804E39D8((LPCITEMIDLIST)pv, *(_QWORD *)(a1 - 8));
      sub_1800056F0(&v14);
    }
    v10 = pv;
    pv = 0LL;
    CoTaskMemFree(v10);
    sub_1800056F0((__int64 *)&ppvOut);
  }
  return (unsigned int)v9;
}
