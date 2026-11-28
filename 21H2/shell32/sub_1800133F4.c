/*
 * XREFs of sub_1800133F4 @ 0x1800133F4
 * Callers:
 *     sub_1800132A4 @ 0x1800132A4 (sub_1800132A4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800133F4(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *))
{
  __int64 (__fastcall **v3)(_QWORD, void *, __int64 *); // rax
  __int64 (__fastcall *v7)(_QWORD, void *, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall **v10)(_QWORD, void *, __int64 *); // rax
  __int64 (__fastcall *v11)(_QWORD, void *, __int64 *); // rbx
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, void *, _QWORD); // rdi
  int v15; // eax
  int v16; // eax
  unsigned int v17; // edi
  __int64 (__fastcall ***v18)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v20)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v21)(_QWORD, const IID *, __int64 *); // rdi
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // [rsp+20h] [rbp-30h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, const IID *, __int64 *); // [rsp+28h] [rbp-28h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, __int64 *, _QWORD); // [rsp+30h] [rbp-20h] BYREF
  __int64 v27; // [rsp+38h] [rbp-18h] BYREF
  __int64 v28; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]

  v3 = *a1;
  v28 = 0LL;
  v7 = *v3;
  sub_18001757C(&v28);
  v8 = v7(a1, &unk_1806184E8, &v28);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800D1940(
      retaddr,
      6846LL,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      (unsigned int)v8);
    goto LABEL_9;
  }
  v10 = *a3;
  v27 = 0LL;
  v11 = *v10;
  sub_18001757C(&v27);
  v12 = v11(a3, &unk_18061F7B8, &v27);
  v9 = v12;
  if ( v12 < 0 )
  {
    sub_1800D1940(
      retaddr,
      6849LL,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      (unsigned int)v12);
    goto LABEL_8;
  }
  v13 = v27;
  v26 = 0LL;
  v14 = *(__int64 (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v27 + 32LL);
  sub_18001757C(&v26);
  v15 = v14(v13, &unk_18061EEC0, &v26);
  v9 = v15;
  if ( v15 >= 0 )
  {
    v25 = 0LL;
    v16 = (**v26)(v26, &qword_1806184D8, &v25);
    v9 = -2147467262;
    v17 = v16;
    if ( v16 == -2147467262 )
      goto LABEL_5;
    if ( v16 < 0 )
    {
      sub_1800D1940(
        retaddr,
        6858LL,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
        (unsigned int)v16);
      v9 = v17;
      goto LABEL_5;
    }
    v20 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
    v24 = 0LL;
    v21 = **v25;
    sub_180018090(&v24);
    v22 = v21(v20, &stru_180620988, &v24);
    v9 = v22;
    if ( v22 >= 0 )
    {
      v22 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v28 + 24LL))(v28, a2, v24);
      v9 = v22;
      if ( v22 >= 0 )
      {
LABEL_20:
        sub_180018090(&v24);
LABEL_5:
        v18 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
        if ( v25 )
        {
          v25 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v18)[2])(v18);
        }
        goto LABEL_7;
      }
      v23 = 6864LL;
    }
    else
    {
      v23 = 6862LL;
    }
    sub_1800D1940(
      retaddr,
      v23,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      (unsigned int)v22);
    goto LABEL_20;
  }
  sub_1800D1940(
    retaddr,
    6852LL,
    "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
    (unsigned int)v15);
LABEL_7:
  sub_18001757C(&v26);
LABEL_8:
  sub_18001757C(&v27);
LABEL_9:
  sub_18001757C(&v28);
  return v9;
}
