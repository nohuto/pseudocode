/*
 * XREFs of sub_1803D7F78 @ 0x1803D7F78
 * Callers:
 *     sub_18040D488 @ 0x18040D488 (sub_18040D488.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180081AB4 @ 0x180081AB4 (sub_180081AB4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_264 @ 0x1802684D0 (SHELL32_264.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803D7F78(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), _QWORD *a2)
{
  int v4; // ebx
  int v5; // ebx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  int v9[2]; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  *(_QWORD *)v9 = 0LL;
  v4 = sub_180081AB4(a1, (__int64)&stru_18061F098, v9, &pv);
  if ( v4 >= 0 )
  {
    v4 = SHELL32_264(*(__int64 *)v9, pv, (__int64)&dword_180623CF0, 0LL, (IID *)&stru_180628B88, &ppv);
    CoTaskMemFree(pv);
  }
  sub_1800056F0((__int64 *)v9);
  if ( v4 >= 0
    || (v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD, void *, const IID *, void **))(*a1)[3])(
               a1,
               0LL,
               &unk_180620D70,
               &stru_180628B88,
               &ppv),
        v5 >= 0) )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD *))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, a2);
    if ( v5 >= 0 && !*a2 )
      v5 = -2147467259;
  }
  sub_1800056F0((__int64 *)&ppv);
  return (unsigned int)v5;
}
