/*
 * XREFs of sub_1803C092C @ 0x1803C092C
 * Callers:
 *     sub_1803BFC80 @ 0x1803BFC80 (sub_1803BFC80.c)
 *     sub_1803C01A4 @ 0x1803C01A4 (sub_1803C01A4.c)
 *     sub_1803C0770 @ 0x1803C0770 (sub_1803C0770.c)
 *     sub_1803C0BE4 @ 0x1803C0BE4 (sub_1803C0BE4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803C0880 @ 0x1803C0880 (sub_1803C0880.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803C092C(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), _DWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int128 *, LPVOID *); // rdi
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0LL;
  v3 = (**a1)(a1, &stru_18061F1E8, &v8);
  if ( v3 >= 0 )
  {
    pv = 0LL;
    v4 = v8;
    v5 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*(_QWORD *)v8 + 136LL);
    CoTaskMemFree(0LL);
    v3 = v5(v4, &xmmword_180637808, &pv);
    if ( v3 >= 0 )
      v3 = sub_1803C0880((__int64)pv, a2);
    CoTaskMemFree(pv);
  }
  sub_1800056F0(&v8);
  return (unsigned int)v3;
}
