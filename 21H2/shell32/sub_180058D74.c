/*
 * XREFs of sub_180058D74 @ 0x180058D74
 * Callers:
 *     sub_1800AE0FC @ 0x1800AE0FC (sub_1800AE0FC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180058D74(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 (__fastcall *v7)(__int64, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64 *); // rdi
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64 *); // rdi
  int v15; // eax
  __int64 v16; // rbx
  int ActivationFactory; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64, __int64 *); // rdi
  int v20; // eax
  __int64 v22; // rdx
  __int64 v23; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-50h] BYREF
  __int64 v25; // [rsp+38h] [rbp-38h]
  __int64 v26; // [rsp+40h] [rbp-30h] BYREF
  __int64 v27; // [rsp+48h] [rbp-28h] BYREF
  __int64 v28; // [rsp+50h] [rbp-20h] BYREF
  __int64 v29; // [rsp+58h] [rbp-18h] BYREF
  __int64 v30; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  *a3 = 0LL;
  *a4 = 0LL;
  v30 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 144LL);
  sub_18001757C(&v30);
  v8 = v7(a2, &v30);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800D1940(retaddr, 247LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v8);
    goto LABEL_13;
  }
  v29 = 0LL;
  v10 = v30;
  v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v30 + 96LL);
  sub_18001757C(&v29);
  v12 = v11(v10, &v29);
  v9 = v12;
  if ( v12 < 0 )
  {
    sub_1800D1940(retaddr, 251LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v12);
    goto LABEL_12;
  }
  v26 = 0LL;
  v13 = v29;
  v14 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 96LL);
  sub_18001757C(&v26);
  v15 = v14(v13, &v26);
  v9 = v15;
  if ( v15 < 0 )
  {
    v22 = 254LL;
LABEL_18:
    sub_1800D1940(retaddr, v22, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v15);
    goto LABEL_11;
  }
  v15 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v26 + 176LL))(v26, a3);
  v9 = v15;
  if ( v15 < 0 )
  {
    v22 = 255LL;
    goto LABEL_18;
  }
  v28 = 0LL;
  v25 = 0LL;
  sub_180059270(&hstringHeader, L"Windows.Internal.StateRepository.PackageLocation");
  v16 = v25;
  sub_18001757C(&v28);
  ActivationFactory = RoGetActivationFactory(v16, &unk_18061AF68, &v28);
  v9 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    sub_1800D1940(retaddr, 260LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)ActivationFactory);
    goto LABEL_10;
  }
  v27 = 0LL;
  v18 = v28;
  v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v28 + 96LL);
  sub_18001757C(&v27);
  v20 = v19(v18, v26, &v27);
  v9 = v20;
  if ( v20 < 0 )
  {
    v23 = 263LL;
LABEL_22:
    sub_1800D1940(retaddr, v23, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v20);
    goto LABEL_9;
  }
  v20 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v27 + 128LL))(v27, a4);
  v9 = v20;
  if ( v20 < 0 )
  {
    v23 = 264LL;
    goto LABEL_22;
  }
  v9 = 0;
LABEL_9:
  sub_18001757C(&v27);
LABEL_10:
  sub_18001757C(&v28);
LABEL_11:
  sub_18001757C(&v26);
LABEL_12:
  sub_18001757C(&v29);
LABEL_13:
  sub_18001757C(&v30);
  return v9;
}
