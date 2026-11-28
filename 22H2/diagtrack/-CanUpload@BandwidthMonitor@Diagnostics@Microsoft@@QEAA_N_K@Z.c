/*
 * XREFs of ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x18016DE70
 * Callers:
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18012C39C (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     ?IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z @ 0x18012C780 (-IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180243504 (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180003804 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180136B68 (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x18016DDAC (-BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Microsoft::Diagnostics::BandwidthMonitor::CanUpload(
        Microsoft::Diagnostics::BandwidthMonitor *this,
        unsigned __int64 a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rax
  bool v8; // si
  int v9; // eax
  bool result; // al
  __int64 v11; // rax
  bool v12; // [rsp+30h] [rbp-89h] BYREF
  int v13; // [rsp+34h] [rbp-85h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-81h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int64 v16; // [rsp+48h] [rbp-71h] BYREF
  __int64 v17; // [rsp+50h] [rbp-69h] BYREF
  char v18[32]; // [rsp+60h] [rbp-59h] BYREF
  __int64 *v19; // [rsp+80h] [rbp-39h]
  int v20; // [rsp+88h] [rbp-31h]
  int v21; // [rsp+8Ch] [rbp-2Dh]
  int *v22; // [rsp+90h] [rbp-29h]
  int v23; // [rsp+98h] [rbp-21h]
  int v24; // [rsp+9Ch] [rbp-1Dh]
  unsigned __int64 *v25; // [rsp+A0h] [rbp-19h]
  int v26; // [rsp+A8h] [rbp-11h]
  int v27; // [rsp+ACh] [rbp-Dh]
  unsigned __int64 *v28; // [rsp+B0h] [rbp-9h]
  int v29; // [rsp+B8h] [rbp-1h]
  int v30; // [rsp+BCh] [rbp+3h]
  __int64 *v31; // [rsp+C0h] [rbp+7h]
  int v32; // [rsp+C8h] [rbp+Fh]
  int v33; // [rsp+CCh] [rbp+13h]
  bool *v34; // [rsp+D0h] [rbp+17h]
  int v35; // [rsp+D8h] [rbp+1Fh]
  int v36; // [rsp+DCh] [rbp+23h]

  v4 = Microsoft::Diagnostics::BandwidthMonitor::BytesUploadedSoFar(this);
  v5 = *((_QWORD *)this + 39);
  v6 = v4;
  if ( !v5 )
    v5 = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get((unsigned __int16 *)this + 36);
  if ( v5 <= v6 )
    v7 = 0LL;
  else
    v7 = v5 - v6;
  v8 = v7 >= a2;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4096LL) )
  {
    v9 = *((_DWORD *)this + 82);
    v36 = 0;
    v33 = 0;
    v30 = 0;
    v27 = 0;
    v24 = 0;
    v21 = 0;
    v13 = v9;
    v17 = *((_QWORD *)this + 40);
    v34 = &v12;
    v31 = (__int64 *)&v14;
    v28 = &v15;
    v25 = &v16;
    v22 = &v13;
    v19 = &v17;
    v32 = 8;
    v29 = 8;
    v26 = 8;
    v20 = 8;
    v12 = v8;
    v14 = a2;
    v15 = v6;
    v16 = v5;
    v35 = 1;
    v23 = 4;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&CallbackContext,
      (unsigned __int8 *)dword_18032F611,
      0LL,
      0LL,
      8u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  }
  result = *((_BYTE *)this + 8);
  if ( result != v8 )
  {
    v11 = *(_QWORD *)this;
    *((_BYTE *)this + 8) = v8;
    (*(void (__fastcall **)(Microsoft::Diagnostics::BandwidthMonitor *, unsigned __int64, unsigned __int64))(v11 + 16))(
      this,
      a2,
      v5);
    return *((_BYTE *)this + 8);
  }
  return result;
}
