/*
 * XREFs of sub_180406934 @ 0x180406934
 * Callers:
 *     sub_180407EA4 @ 0x180407EA4 (sub_180407EA4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BE0F0 @ 0x1802BE0F0 (sub_1802BE0F0.c)
 *     sub_1802BE434 @ 0x1802BE434 (sub_1802BE434.c)
 *     sub_1803FB680 @ 0x1803FB680 (sub_1803FB680.c)
 *     sub_180405174 @ 0x180405174 (sub_180405174.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180406934(__int64 a1, int a2, _QWORD *a3)
{
  int v6; // ebx
  unsigned int v7; // esi
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, _QWORD, __int64, __int64 *); // rdi
  __int64 *v10; // rax
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+50h] [rbp-30h] BYREF
  int v14; // [rsp+58h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF

  *a3 = 0LL;
  v16 = 0LL;
  v6 = sub_1803FB680((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 152), &v16);
  if ( v6 >= 0 )
  {
    v13 = 0LL;
    api_ms_win_shcore_scaling_l1_1_1_244(*(_QWORD *)(a1 + 288), &v14);
    v7 = (int)(float)((float)((float)a2 * (float)v14) / 100.0);
    v8 = v16;
    v9 = *(int (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v16 + 24LL);
    sub_180018090(&v13);
    if ( v9(v8, v7, 262432LL, &v13) >= 0 && v13 )
    {
      v6 = sub_180405174(v13, 0, a3);
    }
    else
    {
      v15 = 0LL;
      v10 = (__int64 *)sub_1802BE0F0(&string, L"Windows.Foundation.PropertyValue");
      v6 = sub_1802BE434(*v10, &v15);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v15 + 48LL))(v15, a3);
      sub_18001757C(&v15);
    }
    sub_180018090(&v13);
  }
  sub_18001757C(&v16);
  return (unsigned int)v6;
}
