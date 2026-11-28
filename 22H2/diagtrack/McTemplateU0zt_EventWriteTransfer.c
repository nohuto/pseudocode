/*
 * XREFs of McTemplateU0zt_EventWriteTransfer @ 0x18013A2FC
 * Callers:
 *     _lambda_29fb3de308d3b95914d3f18069e70dcc_::operator() @ 0x180184A30 (_lambda_29fb3de308d3b95914d3f18069e70dcc_--operator().c)
 *     _lambda_49f9c7282dd8f2b36f3941630c053a5e_::operator() @ 0x180184CB0 (_lambda_49f9c7282dd8f2b36f3941630c053a5e_--operator().c)
 *     _lambda_a5d6ec2d7b27780fa48d8a6e86460181_::operator() @ 0x18018527C (_lambda_a5d6ec2d7b27780fa48d8a6e86460181_--operator().c)
 *     _lambda_af84f492ac6e9fa41ccbe3bb39e82d7b_::operator() @ 0x180185404 (_lambda_af84f492ac6e9fa41ccbe3bb39e82d7b_--operator().c)
 *     ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801862F0 (-CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x180186D40 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18013A3A0 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateU0zt_EventWriteTransfer(__int64 a1, __int64 a2, const wchar_t *a3, int a4)
{
  __int64 v4; // rax
  int v5; // ecx
  _BYTE v7[16]; // [rsp+30h] [rbp-48h] BYREF
  const wchar_t *v8; // [rsp+40h] [rbp-38h]
  int v9; // [rsp+48h] [rbp-30h]
  int v10; // [rsp+4Ch] [rbp-2Ch]
  int *v11; // [rsp+50h] [rbp-28h]
  __int64 v12; // [rsp+58h] [rbp-20h]
  int v13; // [rsp+98h] [rbp+20h] BYREF

  v13 = a4;
  if ( a3 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a3[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  v9 = v5;
  v10 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v12 = 4LL;
  v8 = a3;
  v11 = &v13;
  return McGenEventWrite_EventWriteTransfer(&Microsoft_Windows_UniversalTelemetryClient_Context, a2, a3, 3LL, v7);
}
