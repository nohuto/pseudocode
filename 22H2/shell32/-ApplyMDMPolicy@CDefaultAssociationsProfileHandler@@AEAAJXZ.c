/*
 * XREFs of ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1804120F0
 * Callers:
 *     ??R_lambda_bf8e66d76129957031b6e8a8a4db8e93_@@QEBAJXZ @ 0x18012D298 (--R_lambda_bf8e66d76129957031b6e8a8a4db8e93_@@QEBAJXZ.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ??R_lambda_0befbd7a85f3cdcbe80946c651d30dc9_@@QEBAJXZ @ 0x18012D0B0 (--R_lambda_0befbd7a85f3cdcbe80946c651d30dc9_@@QEBAJXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefaultAssociationsProfileHandler::ApplyMDMPolicy(
        CDefaultAssociationsProfileHandler *this,
        bool a2)
{
  __int64 v2; // rdx
  CDefaultAssociationsProfileHandler *v3; // rcx
  __int64 v4; // r8
  int v5; // eax
  int v7[2]; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v9[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v10; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v9[0] = retaddr;
  v9[1] = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp";
  v9[2] = 0LL;
  v10 = 648;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7, a2);
  v5 = _lambda_0befbd7a85f3cdcbe80946c651d30dc9_::operator()(v3, v2, v4);
  if ( v5 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (__int64)v7,
      (struct wil::ThreadErrorContext *)0x7F6223,
      (__int64)v9);
  if ( *(_QWORD *)v7 )
    *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
  return 0LL;
}
