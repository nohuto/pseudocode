/*
 * XREFs of sub_1804E9C2C @ 0x1804E9C2C
 * Callers:
 *     sub_1804E7418 @ 0x1804E7418 (sub_1804E7418.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_1804E9C2C(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  LPVOID v9; // rbx
  __int64 (__fastcall *v10)(LPVOID, void *, _QWORD); // rdi
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v13)(_QWORD, void *, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rbx
  int (__fastcall *v16)(__int64, __int64, _QWORD); // rdi
  __int64 (__fastcall ***v17)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v18)(_QWORD, void *, __int64 *); // rdi
  int v19; // eax
  int v20; // edx
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64 *); // rdi
  __int64 v23; // rax
  LPVOID v24; // rbx
  __int64 (__fastcall *v25)(LPVOID, void *, __int64 *); // rdi
  int v26; // eax
  __int64 (__fastcall ***v27)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v28)(_QWORD, void *, __int64 *); // rdi
  __int64 v29; // rax
  __int64 v31; // [rsp+30h] [rbp-50h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-48h] BYREF
  __int64 v33; // [rsp+40h] [rbp-40h] BYREF
  __int64 v34; // [rsp+48h] [rbp-38h]
  __int64 v35; // [rsp+50h] [rbp-30h]
  __int64 (__fastcall ***v36)(_QWORD, void *, __int64 *); // [rsp+58h] [rbp-28h] BYREF
  __int64 (__fastcall ***v37)(_QWORD, void *, __int64 *); // [rsp+60h] [rbp-20h] BYREF
  __int64 v38; // [rsp+68h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+28h]

  *a3 = 0LL;
  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  v6 = CoCreateInstance(&stru_18062B360, 0LL, 1u, &stru_18062B350, &ppv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, *(_QWORD *)(a1 + 64));
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 226;
      goto LABEL_5;
    }
    v36 = 0LL;
    v9 = ppv;
    v10 = *(__int64 (__fastcall **)(LPVOID, void *, _QWORD))(*(_QWORD *)ppv + 56LL);
    sub_18001757C((__int64 *)&v36);
    v11 = v10(v9, &unk_18062B370, &v36);
    v7 = v11;
    if ( v11 < 0 )
    {
      sub_1800D1940((int)retaddr, 230, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v11);
LABEL_25:
      sub_18001757C((__int64 *)&v36);
      goto LABEL_26;
    }
    v38 = 0LL;
    v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v36;
    v13 = **v36;
    sub_18001757C(&v38);
    v14 = v13(v12, &unk_180671678, &v38);
    v7 = v14;
    if ( v14 < 0 )
    {
      sub_1800D1940((int)retaddr, 233, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v14);
LABEL_24:
      sub_18001757C(&v38);
      goto LABEL_25;
    }
    v37 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v15 = v38;
    v16 = *(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v38 + 40LL);
    sub_18001757C((__int64 *)&v37);
    v31 = 0LL;
    if ( v16(v15, a2, &v37) < 0 )
    {
      v24 = ppv;
      v25 = *(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)ppv + 72LL);
      sub_18001757C(&v31);
      v26 = v25(v24, &unk_18062C730, &v31);
      v7 = v26;
      if ( v26 < 0 )
      {
        sub_1800D1940((int)retaddr, 254, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v26);
        sub_18001757C(&v31);
        goto LABEL_23;
      }
      v27 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v36;
      v28 = (*v36)[6];
      sub_180055200((__int64)&v33);
      v34 = -1LL;
      v35 = -1LL;
      if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), __int64, __int64, __int64 *))v28)(
             v27,
             v31,
             a2,
             &v33) >= 0 )
      {
        v29 = v33;
        v33 = 0LL;
        v35 = 0LL;
        v34 = 0LL;
        *a3 = v29;
      }
      sub_18001757C(&v31);
    }
    else
    {
      v17 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v37;
      v18 = **v37;
      sub_18001757C(&v31);
      v19 = v18(v17, &unk_180671668, &v31);
      v7 = v19;
      if ( v19 < 0 )
      {
        v20 = 243;
LABEL_15:
        sub_1800D1940((int)retaddr, v20, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v19);
        sub_18001757C(&v31);
LABEL_23:
        sub_180055200((__int64)&v33);
        sub_18001757C((__int64 *)&v37);
        goto LABEL_24;
      }
      v21 = v31;
      v22 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v31 + 24LL);
      sub_180055200((__int64)&v33);
      v34 = -1LL;
      v35 = -1LL;
      v19 = v22(v21, &v33);
      v7 = v19;
      if ( v19 < 0 )
      {
        v20 = 246;
        goto LABEL_15;
      }
      v23 = v33;
      v33 = 0LL;
      v35 = 0LL;
      v34 = 0LL;
      *a3 = v23;
      sub_18001757C(&v31);
    }
    v7 = 0;
    goto LABEL_23;
  }
  v8 = 225;
LABEL_5:
  sub_1800D1940((int)retaddr, v8, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v6);
LABEL_26:
  sub_18001757C((__int64 *)&ppv);
  return v7;
}
