/*
 * XREFs of ?UnregisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_W@Z @ 0x1801D3C0C
 * Callers:
 *     UtcTenantApi_UnregisterTelemetryTenant @ 0x180242610 (UtcTenantApi_UnregisterTelemetryTenant.c)
 * Callees:
 *     _lambda_ee8c79e406db69103d3420fd497ea7c0_::_lambda_ee8c79e406db69103d3420fd497ea7c0_ @ 0x1801BF78C (_lambda_ee8c79e406db69103d3420fd497ea7c0_--_lambda_ee8c79e406db69103d3420fd497ea7c0_.c)
 *     _lambda_5cc071d43515d393ba63dcd27ac225d4_::operator() @ 0x1801C08A8 (_lambda_5cc071d43515d393ba63dcd27ac225d4_--operator().c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801D4E4C (McTemplateU0zzq_EventWriteTransfer.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::UnregisterTelemetryTenant(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        const wchar_t *a3)
{
  int v3; // edx
  unsigned int v4; // ebx
  _QWORD *v6[5]; // [rsp+30h] [rbp-28h] BYREF
  void *v7; // [rsp+68h] [rbp+10h] BYREF
  const wchar_t *v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = a3;
  v7 = a2;
  lambda_ee8c79e406db69103d3420fd497ea7c0_::_lambda_ee8c79e406db69103d3420fd497ea7c0_(
    v6,
    (__int64)this,
    (__int64)&v8,
    (__int64)&v7);
  v4 = lambda_5cc071d43515d393ba63dcd27ac225d4_::operator()(v6);
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
    McTemplateU0zzq_EventWriteTransfer(
      2 * (__int16)dword_180392E5E,
      v3,
      (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_180392E5E],
      (_DWORD)v8,
      v4);
  return v4;
}
