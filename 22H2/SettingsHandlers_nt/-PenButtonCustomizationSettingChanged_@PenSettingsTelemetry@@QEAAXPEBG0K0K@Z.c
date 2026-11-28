/*
 * XREFs of ?PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z @ 0x180156C40
 * Callers:
 *     ?LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x180156DBC (-LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSe.c)
 *     ?LogPenSettingsTelemetryLongPress@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x180156EE4 (-LogPenSettingsTelemetryLongPress@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Provider@PenSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180150554 (-Provider@PenSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

void __fastcall PenSettingsTelemetry::PenButtonCustomizationSettingChanged_(
        PenSettingsTelemetry *this,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4,
        const unsigned __int16 *a5,
        unsigned int a6)
{
  const struct _tlgProvider_t *v9; // r10
  const WCHAR *v10; // rcx
  __int64 v11; // rax
  int v12; // r8d
  __int64 v13; // rdx
  int v14; // r9d
  __int64 v15; // rcx
  int v16; // edx
  unsigned int v17; // [rsp+38h] [rbp-49h] BYREF
  int v18; // [rsp+3Ch] [rbp-45h] BYREF
  _BYTE v19[32]; // [rsp+48h] [rbp-39h] BYREF
  const WCHAR *v20; // [rsp+68h] [rbp-19h]
  int v21; // [rsp+70h] [rbp-11h]
  int v22; // [rsp+74h] [rbp-Dh]
  const WCHAR *v23; // [rsp+78h] [rbp-9h]
  int v24; // [rsp+80h] [rbp-1h]
  int v25; // [rsp+84h] [rbp+3h]
  int *v26; // [rsp+88h] [rbp+7h]
  __int64 v27; // [rsp+90h] [rbp+Fh]
  const WCHAR *v28; // [rsp+98h] [rbp+17h]
  int v29; // [rsp+A0h] [rbp+1Fh]
  int v30; // [rsp+A4h] [rbp+23h]
  unsigned int *v31; // [rsp+A8h] [rbp+27h]
  __int64 v32; // [rsp+B0h] [rbp+2Fh]

  v9 = PenSettingsLogging::Provider();
  if ( *(_DWORD *)v9 > 5u
    && (*((_QWORD *)v9 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v9 + 3) & 0x400000000000LL) == *((_QWORD *)v9 + 3) )
  {
    v10 = (const WCHAR *)a5;
    v17 = a6;
    v31 = &v17;
    v11 = -1LL;
    v18 = a4;
    v32 = 4LL;
    v12 = 2;
    if ( a5 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( a5[v13] );
      v14 = 2 * v13 + 2;
    }
    else
    {
      v10 = &pszDefault;
      v14 = 2;
    }
    v28 = v10;
    v26 = &v18;
    v29 = v14;
    v30 = 0;
    v27 = 4LL;
    if ( a3 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( a3[v15] );
      v16 = 2 * v15 + 2;
    }
    else
    {
      a3 = &pszDefault;
      v16 = 2;
    }
    v23 = a3;
    v24 = v16;
    v25 = 0;
    if ( a2 )
    {
      do
        ++v11;
      while ( a2[v11] );
      v12 = 2 * v11 + 2;
    }
    else
    {
      a2 = &pszDefault;
    }
    v21 = v12;
    v20 = a2;
    v22 = 0;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v9,
      (unsigned __int8 *)dword_1802F9B70,
      0LL,
      0LL,
      7u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  }
}
