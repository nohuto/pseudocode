/*
 * XREFs of ?NetFreeAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAXPEAU_DSREG_JOIN_INFO@@@Z @ 0x1801ACBF4
 * Callers:
 *     wil::details::lambda_call__lambda_9b6bc430cd3deffa987666b6ba70f922___::_lambda_call__lambda_9b6bc430cd3deffa987666b6ba70f922___ @ 0x1801AC5C4 (wil--details--lambda_call__lambda_9b6bc430cd3deffa987666b6ba70f922___--_lambda_call__lambda_9b6b.c)
 *     ?GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AC7E4 (-GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AED58 (-PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::OptionalApiHelper::NetFreeAadJoinInformation(
        Microsoft::Diagnostics::OptionalApiHelper *this,
        struct _DSREG_JOIN_INFO *a2,
        __int64 a3)
{
  void (__fastcall *v3)(struct _DSREG_JOIN_INFO *); // rax

  v3 = (void (__fastcall *)(struct _DSREG_JOIN_INFO *))*((_QWORD *)this + 57);
  if ( !v3 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x1801ACC1FLL);
  }
  v3(a2);
}
