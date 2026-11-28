/*
 * XREFs of CoCreateInstanceAsSystem @ 0x1801B89E0
 * Callers:
 *     ?SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x180057850 (-SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?SetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180115C20 (-SetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?set_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18012F1D0 (-set_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ @ 0x1801B7F70 (--1CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x1801B80E0 (-StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     CoCreateCOMTaskServerObject @ 0x1801B8698 (CoCreateCOMTaskServerObject.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801B8F1C (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CoCreateInstanceAsSystem(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  BOOL v7; // r9d
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // edi
  int v13; // [rsp+28h] [rbp-E0h]
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v15[4]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+68h] [rbp-A0h]
  int *v17; // [rsp+70h] [rbp-98h]
  int *v18; // [rsp+78h] [rbp-90h]
  int v19; // [rsp+80h] [rbp-88h] BYREF
  char v20; // [rsp+84h] [rbp-84h]
  int v21; // [rsp+A8h] [rbp-60h] BYREF
  const char *v22; // [rsp+B0h] [rbp-58h]
  __int64 v23; // [rsp+B8h] [rbp-50h]
  char v24; // [rsp+C0h] [rbp-48h]
  __int64 v25; // [rsp+C8h] [rbp-40h]
  _BYTE v26[144]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v27; // [rsp+160h] [rbp+58h]
  __int128 v28; // [rsp+168h] [rbp+60h]
  __int64 v29; // [rsp+178h] [rbp+70h]
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  v25 = 1LL;
  *a3 = 0LL;
  v15[2] = v15;
  v15[1] = 0LL;
  v17 = &v21;
  v15[3] = 0LL;
  v18 = &v19;
  LODWORD(v16) = 0;
  v22 = "CoCreateInstanceAsSystem";
  v19 = 0;
  v20 = 0;
  v24 = 0;
  v21 = 0;
  v23 = 0LL;
  v27 = 0LL;
  memset_0(v26, 0, sizeof(v26));
  v29 = 0LL;
  v28 = 0LL;
  v15[0] = &CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::`vftable';
  CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::StartActivity((CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *)v15);
  ppv = 0LL;
  v8 = CoCreateCOMTaskServerObject(v5, v4, v6, v7, v13, &ppv);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(LPVOID, GUID *, _QWORD, GUID *, _QWORD *))(*(_QWORD *)ppv + 24LL))(
            ppv,
            &CLSID_ImageSanitizationBroker,
            0LL,
            &GUID_06765610_54ea_4db8_a9c6_0d0f8d1e73d4,
            a3);
    v9 = -2147024891;
    v11 = v10;
    if ( v10 != -2147024891 )
    {
      if ( v10 >= 0 )
      {
        wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *)v15);
        v9 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x83,
          (__int64)"shell\\lib\\comtaskserverutil.cpp",
          (const char *)(unsigned int)v10);
        v9 = v11;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7F,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)v8);
  }
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::~CoCreateInstanceAsSystem((CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *)v15);
  return v9;
}
