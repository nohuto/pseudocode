/*
 * XREFs of ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x1801B9114
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x1801B9478 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CoCreateInstance_0 @ 0x1802284AF (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall RunTaskSchedulerTask(const unsigned __int16 *a1)
{
  LPVOID v1; // rbx
  HRESULT v2; // eax
  int v3; // esi
  __int64 v4; // rdx
  OLECHAR *v5; // rdi
  int v6; // eax
  int v7; // eax
  VARIANTARG pvarg; // [rsp+38h] [rbp-79h] BYREF
  VARIANTARG v10; // [rsp+58h] [rbp-59h] BYREF
  __int64 v11; // [rsp+78h] [rbp-39h]
  VARIANTARG v12; // [rsp+88h] [rbp-29h] BYREF
  VARIANTARG v13; // [rsp+A8h] [rbp-9h] BYREF
  VARIANTARG v14; // [rsp+C8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]
  LPVOID ppv; // [rsp+118h] [rbp+67h] BYREF
  __int64 v17; // [rsp+120h] [rbp+6Fh] BYREF
  __int64 v18; // [rsp+128h] [rbp+77h] BYREF

  v11 = -2LL;
  v1 = 0LL;
  pvarg.vt = 0;
  ppv = 0LL;
  v2 = CoCreateInstance_0(
         &GUID_0f87369f_a4e5_4cfc_bd3e_73e6154572dd,
         0LL,
         1u,
         &GUID_2faba4c7_4da9_4013_9697_20cc3fd40f85,
         &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 31LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)v2);
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    VariantClear(&pvarg);
    goto LABEL_12;
  }
  v12 = pvarg;
  v13 = pvarg;
  v14 = pvarg;
  v10 = pvarg;
  v2 = (*(__int64 (__fastcall **)(LPVOID, VARIANTARG *, VARIANTARG *, VARIANTARG *, VARIANTARG *))(*(_QWORD *)ppv + 80LL))(
         ppv,
         &v10,
         &v14,
         &v13,
         &v12);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 32LL;
    goto LABEL_3;
  }
  if ( ppv )
  {
    v1 = ppv;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 8LL))(ppv);
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  VariantClear(&pvarg);
  v3 = 0;
LABEL_12:
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_36;
  }
  v17 = 0LL;
  v5 = SysAllocString(L"\\Microsoft\\Windows\\Shell\\CreateObjectTask");
  if ( !v5 )
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_28;
  }
  ppv = 0LL;
  v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, LPVOID *))(*(_QWORD *)v1 + 56LL))(v1, 0LL, &ppv);
  v3 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)v6);
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_19:
    SysFreeString(v5);
    goto LABEL_27;
  }
  v7 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, __int64 *))(*(_QWORD *)ppv + 104LL))(ppv, v5, &v17);
  v3 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)v7);
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    goto LABEL_19;
  }
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  SysFreeString(v5);
  v3 = 0;
LABEL_27:
  if ( v3 >= 0 )
  {
    pvarg.vt = 0;
    v10 = pvarg;
    v18 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, VARIANTARG *, __int64 *))(*(_QWORD *)v17 + 96LL))(v17, &v10, &v18);
    VariantClear(&pvarg);
    if ( v3 >= 0 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D,
        (__int64)"shell\\lib\\comtaskserverutil.cpp",
        (const char *)(unsigned int)v3);
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    goto LABEL_34;
  }
LABEL_28:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3A,
    (__int64)"shell\\lib\\comtaskserverutil.cpp",
    (const char *)(unsigned int)v3);
LABEL_34:
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
LABEL_36:
  if ( v1 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v1 + 16LL))(v1);
  return (unsigned int)v3;
}
