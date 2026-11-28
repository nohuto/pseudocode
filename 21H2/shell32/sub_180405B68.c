/*
 * XREFs of sub_180405B68 @ 0x180405B68
 * Callers:
 *     sub_180407EA4 @ 0x180407EA4 (sub_180407EA4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BE0F0 @ 0x1802BE0F0 (sub_1802BE0F0.c)
 *     sub_1802BE434 @ 0x1802BE434 (sub_1802BE434.c)
 *     sub_1803FB720 @ 0x1803FB720 (sub_1803FB720.c)
 *     sub_180405174 @ 0x180405174 (sub_180405174.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180405B68(__int64 a1, unsigned int a2, int a3, unsigned int a4, char a5, int a6, _QWORD *a7)
{
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, void *, void *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)); // rbx
  int v13; // ebx
  unsigned int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // rbx
  int (__fastcall *v17)(__int64, _QWORD, __int64 *); // rdi
  __int64 *v18; // rax
  HSTRING string; // [rsp+30h] [rbp-51h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, void *, __int64 *); // [rsp+50h] [rbp-31h] BYREF
  __int64 v22; // [rsp+58h] [rbp-29h] BYREF
  int v23; // [rsp+60h] [rbp-21h] BYREF
  __int64 v24; // [rsp+68h] [rbp-19h] BYREF
  __int64 v25; // [rsp+70h] [rbp-11h] BYREF

  *a7 = 0LL;
  v21 = 0LL;
  v11 = *(_QWORD *)(a1 + 152);
  v12 = *(__int64 (__fastcall **)(__int64, void *, void *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v11 + 72LL);
  sub_18001757C((__int64 *)&v21);
  v13 = v12(v11, &unk_180677F88, &unk_180663688, &v21);
  if ( v13 >= 0 )
  {
    api_ms_win_shcore_scaling_l1_1_1_244(*(_QWORD *)(a1 + 288), &v23);
    v14 = (int)(float)((float)((float)a3 * (float)v23) / 100.0);
    v15 = a6 ? (unsigned int)(int)(float)((float)((float)a6 * (float)v23) / 100.0) : v14;
    v13 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64))(*v21)[3])(v21, v15);
    if ( v13 >= 0 )
    {
      if ( a4 )
        v13 = (*v21)[4](v21, (void *)v14, (__int64 *)a4);
      if ( v13 >= 0 )
      {
        v25 = 0LL;
        v13 = sub_1803FB720(&v21, &v25);
        if ( v13 >= 0 )
        {
          v22 = 0LL;
          v16 = v25;
          v17 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v25 + 32LL);
          sub_180018090(&v22);
          if ( v17(v16, a2, &v22) >= 0 && v22 )
          {
            v13 = sub_180405174(v22, a5, a7);
          }
          else
          {
            v24 = 0LL;
            v18 = (__int64 *)sub_1802BE0F0(&string, L"Windows.Foundation.PropertyValue");
            v13 = sub_1802BE434(*v18, &v24);
            if ( v13 >= 0 )
              v13 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v24 + 48LL))(v24, a7);
            sub_18001757C(&v24);
          }
          sub_180018090(&v22);
        }
        sub_18001757C(&v25);
      }
    }
  }
  sub_18001757C((__int64 *)&v21);
  return (unsigned int)v13;
}
