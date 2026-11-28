/*
 * XREFs of sub_18014E480 @ 0x18014E480
 * Callers:
 *     sub_18012FBA4 @ 0x18012FBA4 (sub_18012FBA4.c)
 *     sub_1801300C0 @ 0x1801300C0 (sub_1801300C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_180132154 @ 0x180132154 (sub_180132154.c)
 *     sub_18014AD24 @ 0x18014AD24 (sub_18014AD24.c)
 *     sub_18014B380 @ 0x18014B380 (sub_18014B380.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18014E480(const WCHAR *a1)
{
  int v2; // r9d
  __int64 result; // rax
  void (__fastcall **v4)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-28h] BYREF
  void (__fastcall **v5)(_QWORD, __int64 *, __int64 *); // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  sub_180132154("SpotlightHotspotHandler_Action=%ws", a1);
  try
  {
    sub_18014B380(&v5);
    v4 = v5;
    if ( v5 )
      (*((void (__fastcall **)(void (__fastcall **)(_QWORD, __int64 *, __int64 *)))*v5 + 1))(v5);
    sub_18014AD24(&v4, a1);
    sub_180124270(&v5);
    result = 0LL;
  }
  catch ( ... )
  {
    sub_18013527C((int)retaddr, 126, (int)"shell\\shell32\\unicpp\\wallpaper2.cpp", v2);
    return (unsigned int)sub_180212BEC();
  }
  return result;
}
