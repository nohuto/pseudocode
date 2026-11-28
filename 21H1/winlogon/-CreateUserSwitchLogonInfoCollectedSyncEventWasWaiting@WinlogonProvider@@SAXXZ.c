/*
 * XREFs of ?CreateUserSwitchLogonInfoCollectedSyncEventWasWaiting@WinlogonProvider@@SAXXZ @ 0x14007A46C
 * Callers:
 *     ?CreateUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAKXZ @ 0x14007A380 (-CreateUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAKXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140008FD4 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x14005EB60 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 */

void __fastcall WinlogonProvider::CreateUserSwitchLogonInfoCollectedSyncEventWasWaiting(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v3[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v4; // [rsp+58h] [rbp-20h]
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  v1 = *((_QWORD *)wil::details::static_lazy<WinlogonProvider>::get(
                     a1,
                     _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)
       + 1);
  if ( *(_DWORD *)v1 > 5u
    && (*(_QWORD *)(v1 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v1 + 24) & 0x400000000000LL) == *(_QWORD *)(v1 + 24) )
  {
    v6 = 0;
    v4 = &v2;
    v2 = 0x1000000LL;
    v5 = 8;
    tlgWriteTransfer_EtwEventWriteTransfer(
      v1,
      (unsigned __int8 *)dword_1400A95AA,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v3);
  }
}
