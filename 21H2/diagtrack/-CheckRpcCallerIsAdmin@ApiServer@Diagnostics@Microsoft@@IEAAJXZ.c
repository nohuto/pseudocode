/*
 * XREFs of ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x18023F0CC
 * Callers:
 *     _lambda_e8d1b7e8b0720e401ef52c82a4219ef2_::operator() @ 0x180131D80 (_lambda_e8d1b7e8b0720e401ef52c82a4219ef2_--operator().c)
 *     _lambda_01f11241d62f1ad0573ba1751004cce5_::operator() @ 0x1801C007C (_lambda_01f11241d62f1ad0573ba1751004cce5_--operator().c)
 *     _lambda_8c4be255789700ff8ba461826001347e_::operator() @ 0x1801C0C30 (_lambda_8c4be255789700ff8ba461826001347e_--operator().c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1801C17D0 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z.c)
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1801D125C (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z.c)
 *     ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z @ 0x1801D3A18 (-TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z.c)
 *     ?UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1801D3E50 (-UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WUtagUTC_TIMER_CONFIGURA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007EB70 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$scope_exit@V_lambda_df7c32d96be2d1dc44be8892bb0e4d46_@@@wil@@YA?AV?$lambda_call@V_lambda_df7c32d96be2d1dc44be8892bb0e4d46_@@@details@0@$$QEAV_lambda_df7c32d96be2d1dc44be8892bb0e4d46_@@@Z @ 0x180135AB8 (--$scope_exit@V_lambda_df7c32d96be2d1dc44be8892bb0e4d46_@@@wil@@YA-AV-$lambda_call@V_lambda_df7c.c)
 *     wil::details::lambda_call__lambda_15d17c38e7fe512c76cd98ce09f0a109___::_lambda_call__lambda_15d17c38e7fe512c76cd98ce09f0a109___ @ 0x18023EF30 (wil--details--lambda_call__lambda_15d17c38e7fe512c76cd98ce09f0a109___--_lambda_call__lambda_15d1.c)
 *     ?AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x18023EFD8 (-AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin(PSID *Sid)
{
  unsigned int LastError; // ebx
  PSID v3; // rdx
  int AdminSid; // eax
  __int64 v5; // r9
  __int64 v6; // rdx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+38h] [rbp+10h] BYREF
  BOOL IsMember; // [rsp+40h] [rbp+18h] BYREF

  if ( !RpcImpersonateClient(0LL) )
  {
    wil::scope_exit<_lambda_df7c32d96be2d1dc44be8892bb0e4d46_>((__int64)&v10);
    v3 = *Sid;
    if ( !*Sid )
    {
      AdminSid = Microsoft::Diagnostics::ApiServer::AllocateAdminSid(Sid);
      LastError = AdminSid;
      if ( AdminSid < 0 )
      {
        v5 = (unsigned int)AdminSid;
        v6 = 188LL;
        goto LABEL_11;
      }
      v3 = *Sid;
    }
    IsMember = 0;
    if ( !CheckTokenMembership(0LL, v3, &IsMember) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xC0,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
                    v7);
LABEL_13:
      wil::details::lambda_call__lambda_15d17c38e7fe512c76cd98ce09f0a109___::_lambda_call__lambda_15d17c38e7fe512c76cd98ce09f0a109___((__int64)&v10);
      return LastError;
    }
    if ( IsMember )
    {
      LastError = 0;
      goto LABEL_13;
    }
    LastError = -2147024891;
    v6 = 195LL;
    v5 = 2147942405LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
      (const char *)v5);
    goto LABEL_13;
  }
  LastError = -2147024891;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xAA,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
    (const char *)0x80070005LL);
  return LastError;
}
