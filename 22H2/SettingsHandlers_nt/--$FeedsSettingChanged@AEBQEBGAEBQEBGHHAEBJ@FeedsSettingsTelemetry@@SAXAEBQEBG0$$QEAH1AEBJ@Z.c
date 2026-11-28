/*
 * XREFs of ??$FeedsSettingChanged@AEBQEBGAEBQEBGHHAEBJ@FeedsSettingsTelemetry@@SAXAEBQEBG0$$QEAH1AEBJ@Z @ 0x18017942C
 * Callers:
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z @ 0x180178514 (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_.c)
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K@Z @ 0x180178B14 (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Provider@FeedsSettingsMicrosoftTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x180172478 (-Provider@FeedsSettingsMicrosoftTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

int __fastcall FeedsSettingsTelemetry::FeedsSettingChanged<unsigned short const * const &,unsigned short const * const &,int,int,long const &>(
        __int64 a1,
        const WCHAR **a2,
        int *a3,
        int *a4,
        int *a5)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r10
  const WCHAR *v10; // rdx
  int v11; // ecx
  int v12; // r9d
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // r8d
  const wchar_t *v16; // rax
  int v18; // [rsp+38h] [rbp-61h] BYREF
  int v19; // [rsp+3Ch] [rbp-5Dh] BYREF
  int v20; // [rsp+40h] [rbp-59h] BYREF
  __int64 v21; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v22[32]; // [rsp+58h] [rbp-41h] BYREF
  const wchar_t *v23; // [rsp+78h] [rbp-21h]
  int v24; // [rsp+80h] [rbp-19h]
  int v25; // [rsp+84h] [rbp-15h]
  const WCHAR *v26; // [rsp+88h] [rbp-11h]
  int v27; // [rsp+90h] [rbp-9h]
  int v28; // [rsp+94h] [rbp-5h]
  int *v29; // [rsp+98h] [rbp-1h]
  __int64 v30; // [rsp+A0h] [rbp+7h]
  int *v31; // [rsp+A8h] [rbp+Fh]
  __int64 v32; // [rsp+B0h] [rbp+17h]
  int *v33; // [rsp+B8h] [rbp+1Fh]
  __int64 v34; // [rsp+C0h] [rbp+27h]
  __int64 *v35; // [rsp+C8h] [rbp+2Fh]
  __int64 v36; // [rsp+D0h] [rbp+37h]

  v8 = FeedsSettingsMicrosoftTelemetryProvider::Provider();
  v9 = (__int64)v8;
  if ( *(_DWORD *)v8 > 5u )
  {
    LODWORD(v8) = 0;
    if ( (*(_QWORD *)(v9 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v9 + 24) & 0x400000000000LL) == *(_QWORD *)(v9 + 24) )
    {
      v10 = *a2;
      v21 = 0x2000000LL;
      v34 = 4LL;
      v11 = *a5;
      v19 = *a4;
      v20 = *a3;
      v35 = &v21;
      v12 = 2;
      v18 = v11;
      v33 = &v18;
      v13 = -1LL;
      v36 = 8LL;
      v31 = &v19;
      v29 = &v20;
      v32 = 4LL;
      v30 = 4LL;
      if ( v10 )
      {
        v14 = -1LL;
        do
          ++v14;
        while ( v10[v14] );
        v15 = 2 * v14 + 2;
      }
      else
      {
        v10 = &pszDefault;
        v15 = 2;
      }
      v16 = L"Settings";
      v26 = v10;
      v27 = v15;
      v28 = 0;
      if ( L"Settings" )
      {
        do
          ++v13;
        while ( aSettings[v13] );
        v12 = 2 * v13 + 2;
      }
      else
      {
        v16 = (const wchar_t *)&pszDefault;
      }
      v23 = v16;
      v24 = v12;
      v25 = 0;
      LODWORD(v8) = tlgWriteTransfer_EventWriteTransfer(
                      v9,
                      (unsigned __int8 *)dword_1802FA40E,
                      0LL,
                      0LL,
                      8u,
                      (PEVENT_DATA_DESCRIPTOR)v22);
    }
  }
  return (int)v8;
}
