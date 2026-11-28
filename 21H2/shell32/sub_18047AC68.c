/*
 * XREFs of sub_18047AC68 @ 0x18047AC68
 * Callers:
 *     sub_18047A2D0 @ 0x18047A2D0 (sub_18047A2D0.c)
 *     sub_18047ADA0 @ 0x18047ADA0 (sub_18047ADA0.c)
 *     sub_1804CB570 @ 0x1804CB570 (sub_1804CB570.c)
 *     sub_1804CB7F8 @ 0x1804CB7F8 (sub_1804CB7F8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180479B30 @ 0x180479B30 (sub_180479B30.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047AC68(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v7 = 0LL;
  v3 = sub_180479B30((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32), &v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, a2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 805;
  }
  else
  {
    v5 = 804;
  }
  sub_1800D1940((int)retaddr, v5, (int)"shell\\shell32\\netfldr_ui.cpp", v3);
LABEL_7:
  sub_18001757C(&v7);
  return v4;
}
