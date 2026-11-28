/*
 * XREFs of sub_180545CC0 @ 0x180545CC0
 * Callers:
 *     SHELL32_831 @ 0x18023ED20 (SHELL32_831.c)
 *     sub_1804363AC @ 0x1804363AC (sub_1804363AC.c)
 *     sub_180544618 @ 0x180544618 (sub_180544618.c)
 *     sub_180544C88 @ 0x180544C88 (sub_180544C88.c)
 *     sub_180545DD8 @ 0x180545DD8 (sub_180545DD8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180544618 @ 0x180544618 (sub_180544618.c)
 *     sub_1805447E0 @ 0x1805447E0 (sub_1805447E0.c)
 *     sub_180544C88 @ 0x180544C88 (sub_180544C88.c)
 */

__int64 __fastcall sub_180545CC0(
        __int64 a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *),
        __int64 a4,
        int a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 result; // rax
  signed int v12; // [rsp+40h] [rbp-38h] BYREF

  *a7 = 0LL;
  result = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), signed int *))(*a3)[8])(
             a3,
             &v12);
  if ( (int)result >= 0 && v12 >= 0 )
  {
    if ( v12 <= 1 )
    {
      return sub_180544618(v12, a1, a2, (__int64)a3, a4, a5, (__int64)&stru_180619E58, a7);
    }
    else if ( v12 == 2 )
    {
      return sub_180544C88(a1, a2, (__int64)a3, a4, a5, (__int64)&stru_180619E58, a7);
    }
    else if ( v12 == 3 )
    {
      return sub_1805447E0(a1, a2, a3, a4, a5, (void *)&stru_180619E58, a7);
    }
  }
  return result;
}
