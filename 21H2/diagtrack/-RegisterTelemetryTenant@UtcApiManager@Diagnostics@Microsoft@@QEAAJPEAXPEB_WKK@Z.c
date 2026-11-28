/*
 * XREFs of ?RegisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WKK@Z @ 0x180131CB8
 * Callers:
 *     UtcTenantApi_RegisterTelemetryTenant @ 0x180131BC0 (UtcTenantApi_RegisterTelemetryTenant.c)
 * Callees:
 *     ??0_lambda_aa90bc0897797ff40b435776b4572342_@@QEAA@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAKAEAPEAUHKEY__@@1AEAV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@2@@Z @ 0x180131D58 (--0_lambda_aa90bc0897797ff40b435776b4572342_@@QEAA@AEAV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     _lambda_e8d1b7e8b0720e401ef52c82a4219ef2_::operator() @ 0x180131D80 (_lambda_e8d1b7e8b0720e401ef52c82a4219ef2_--operator().c)
 *     McTemplateU0zzqqq_EventWriteTransfer @ 0x1801D5258 (McTemplateU0zzqqq_EventWriteTransfer.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::RegisterTelemetryTenant(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        const wchar_t *a3,
        int a4,
        char a5)
{
  int v5; // edx
  unsigned int v6; // ebx
  _BYTE v8[48]; // [rsp+40h] [rbp-30h] BYREF
  void *v9; // [rsp+88h] [rbp+18h] BYREF
  const wchar_t *v10; // [rsp+90h] [rbp+20h] BYREF
  int v11; // [rsp+98h] [rbp+28h] BYREF

  v11 = a4;
  v10 = a3;
  v9 = a2;
  _lambda_aa90bc0897797ff40b435776b4572342_::_lambda_aa90bc0897797ff40b435776b4572342_(
    (unsigned int)v8,
    (_DWORD)this,
    (unsigned int)&v10,
    (unsigned int)&v11,
    (__int64)&v9,
    (__int64)&a5);
  v6 = lambda_e8d1b7e8b0720e401ef52c82a4219ef2_::operator()(v8);
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
    McTemplateU0zzqqq_EventWriteTransfer(
      v11,
      v5,
      *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_180394E7E],
      (_DWORD)v10,
      v11,
      a5,
      v6);
  return v6;
}
