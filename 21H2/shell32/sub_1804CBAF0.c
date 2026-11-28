/*
 * XREFs of sub_1804CBAF0 @ 0x1804CBAF0
 * Callers:
 *     sub_1804CB930 @ 0x1804CB930 (sub_1804CB930.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_180081AB4 @ 0x180081AB4 (sub_180081AB4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802AF584 @ 0x1802AF584 (sub_1802AF584.c)
 *     sub_1803E8C60 @ 0x1803E8C60 (sub_1803E8C60.c)
 *     sub_1804CB9D4 @ 0x1804CB9D4 (sub_1804CB9D4.c)
 *     sub_180537348 @ 0x180537348 (sub_180537348.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall sub_1804CBAF0(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, __int64, __int64, LPVOID *, const IID *, _QWORD, struct Concurrency::details::IThreadProxyFactory **); // rdi
  __int64 v5; // rax
  LPVOID v7; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  struct Concurrency::details::IThreadProxyFactory *v9; // [rsp+50h] [rbp-30h] BYREF
  tagPOINT Point; // [rsp+58h] [rbp-28h] BYREF
  __int64 v11; // [rsp+60h] [rbp-20h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h] BYREF

  v12 = 0LL;
  v2 = sub_180081AB4(
         *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 208),
         (__int64)&stru_18061F0F8,
         &v12,
         &pv);
  if ( v2 >= 0 )
  {
    v9 = 0LL;
    v3 = v12;
    v4 = *(__int64 (__fastcall **)(__int64, __int64, __int64, LPVOID *, const IID *, _QWORD, struct Concurrency::details::IThreadProxyFactory **))(*(_QWORD *)v12 + 80LL);
    v5 = sub_1804CB9D4((DirectUI::Element *)a1);
    v2 = v4(v3, v5, 1LL, &pv, &stru_18061F440, 0LL, &v9);
    if ( v2 >= 0 )
    {
      sub_1802AF584((__int64 *)&v7, (__int64 *)&v9);
      v11 = 0LL;
      if ( (int)sub_180537348(v9) >= 0 )
        sub_1800593E8(&v7, v11);
      Point = 0LL;
      GetCursorPos(&Point);
      v2 = sub_1803E8C60(v7, 0LL, 0, Point.x, Point.y, 0LL);
      sub_1800056F0(&v11);
      sub_1800056F0((__int64 *)&v7);
    }
    CoTaskMemFree(pv);
    sub_1800056F0((__int64 *)&v9);
  }
  ++*(_DWORD *)(*(_QWORD *)(a1 + 216) + 44LL);
  sub_1800056F0(&v12);
  return v2 >= 0;
}
