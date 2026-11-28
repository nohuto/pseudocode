/*
 * XREFs of ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x18023DD5C
 * Callers:
 *     _lambda_107284fc3e939fda2ae8f174224edbf1_::operator() @ 0x1801326C0 (_lambda_107284fc3e939fda2ae8f174224edbf1_--operator().c)
 *     _lambda_5cc071d43515d393ba63dcd27ac225d4_::operator() @ 0x1801C08A8 (_lambda_5cc071d43515d393ba63dcd27ac225d4_--operator().c)
 *     _lambda_cf767284d0a4e0e4c23d682bedf25a9a_::operator() @ 0x1801C1298 (_lambda_cf767284d0a4e0e4c23d682bedf25a9a_--operator().c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1801C1AE0 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z.c)
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1801D1134 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z.c)
 *     ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z @ 0x1801D3840 (-TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z.c)
 *     ?UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1801D3C78 (-UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WUtagUTC_TIMER_CONFIGURA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007ED60 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$scope_exit@V_lambda_df7c32d96be2d1dc44be8892bb0e4d46_@@@wil@@YA?AV?$lambda_call@V_lambda_df7c32d96be2d1dc44be8892bb0e4d46_@@@details@0@$$QEAV_lambda_df7c32d96be2d1dc44be8892bb0e4d46_@@@Z @ 0x1801363F8 (--$scope_exit@V_lambda_df7c32d96be2d1dc44be8892bb0e4d46_@@@wil@@YA-AV-$lambda_call@V_lambda_df7c.c)
 *     wil::details::lambda_call__lambda_15d17c38e7fe512c76cd98ce09f0a109___::_lambda_call__lambda_15d17c38e7fe512c76cd98ce09f0a109___ @ 0x18023DBC0 (wil--details--lambda_call__lambda_15d17c38e7fe512c76cd98ce09f0a109___--_lambda_call__lambda_15d1.c)
 *     ?AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x18023DC68 (-AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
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
