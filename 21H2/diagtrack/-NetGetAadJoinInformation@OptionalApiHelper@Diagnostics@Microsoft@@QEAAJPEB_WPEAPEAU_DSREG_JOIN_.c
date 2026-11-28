/*
 * XREFs of ?NetGetAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAU_DSREG_JOIN_INFO@@@Z @ 0x1801AC5C8
 * Callers:
 *     ?GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AC184 (-GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AE6F8 (-PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::OptionalApiHelper::NetGetAadJoinInformation(
        Microsoft::Diagnostics::OptionalApiHelper *this,
        const wchar_t *a2,
        struct _DSREG_JOIN_INFO **a3)
{
  __int64 (__fastcall *v3)(_QWORD, struct _DSREG_JOIN_INFO **); // rax

  v3 = (__int64 (__fastcall *)(_QWORD, struct _DSREG_JOIN_INFO **))*((_QWORD *)this + 56);
  if ( !v3 )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x1801AC5F5LL);
  }
  return v3(0LL, a3);
}
