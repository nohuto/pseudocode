/*
 * XREFs of sub_18014E6DC @ 0x18014E6DC
 * Callers:
 *     sub_18012FBA4 @ 0x18012FBA4 (sub_18012FBA4.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_180131744 @ 0x180131744 (sub_180131744.c)
 *     sub_180132154 @ 0x180132154 (sub_180132154.c)
 *     sub_18014AB4C @ 0x18014AB4C (sub_18014AB4C.c)
 *     sub_18014AD24 @ 0x18014AD24 (sub_18014AD24.c)
 *     sub_18014B014 @ 0x18014B014 (sub_18014B014.c)
 *     sub_18014B380 @ 0x18014B380 (sub_18014B380.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0358 @ 0x1801E0358 (sub_1801E0358.c)
 *     sub_18020628C @ 0x18020628C (sub_18020628C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_18014E6DC()
{
  unsigned int v0; // ebx
  unsigned int v1; // ebx
  unsigned int v2; // eax
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  int v5; // ecx
  int v6; // r8d
  int v7; // r9d
  int v8; // r9d
  __int64 result; // rax
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  void (__fastcall **v11)(_QWORD, __int64 *, __int64 *); // [rsp+38h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    sub_18014B380(&v11);
    v0 = sub_18014AB4C(&v11);
    if ( v0 >= (unsigned int)sub_18014B014(&v11) - 1 )
      v1 = 0;
    else
      v1 = v0 + 1;
    sub_180132154("SpotlightHotspotHandler_Next image %d", v1);
    v2 = (*((__int64 (__fastcall **)(void (__fastcall **)(_QWORD, __int64 *, __int64 *), _QWORD))*v11 + 8))(v11, v1);
    sub_1801E0358(v2);
    v4 = (_DWORD *)sub_180131744(v3);
    if ( *v4 > 5u && sub_180088F14((__int64)v4, 0x400000000000LL) )
    {
      v10 = 0x2000000LL;
      sub_18020628C(v5, (unsigned int)&unk_180646525, v6, v7, (__int64)&v10);
    }
    v10 = (__int64)v11;
    if ( v11 )
      (*((void (__fastcall **)(void (__fastcall **)(_QWORD, __int64 *, __int64 *)))*v11 + 1))(v11);
    sub_18014AD24(&v10, L"Next");
    sub_180124270(&v11);
    result = 0LL;
  }
  catch ( ... )
  {
    sub_18013527C((int)retaddr, 109, (int)"shell\\shell32\\unicpp\\wallpaper2.cpp", v8);
    return (unsigned int)sub_180212BEC();
  }
  return result;
}
