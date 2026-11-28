/*
 * XREFs of ?ShouldShutdownAfterUpdate_@WinlogonProvider@@QEAAXJ_NK@Z @ 0x140038544
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140017780 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140008FD4 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x14005EB60 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 */

void __fastcall WinlogonProvider::ShouldShutdownAfterUpdate_(
        WinlogonProvider *this,
        int a2,
        unsigned __int8 a3,
        int a4)
{
  int v5; // edi
  __int64 v7; // rcx
  int v8; // [rsp+38h] [rbp-39h] BYREF
  int v9; // [rsp+3Ch] [rbp-35h] BYREF
  int v10; // [rsp+40h] [rbp-31h] BYREF
  __int64 v11; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v12[32]; // [rsp+58h] [rbp-19h] BYREF
  __int64 *v13; // [rsp+78h] [rbp+7h]
  __int64 v14; // [rsp+80h] [rbp+Fh]
  int *v15; // [rsp+88h] [rbp+17h]
  __int64 v16; // [rsp+90h] [rbp+1Fh]
  int *v17; // [rsp+98h] [rbp+27h]
  __int64 v18; // [rsp+A0h] [rbp+2Fh]
  int *v19; // [rsp+A8h] [rbp+37h]
  __int64 v20; // [rsp+B0h] [rbp+3Fh]

  v5 = a3;
  v7 = *((_QWORD *)wil::details::static_lazy<WinlogonProvider>::get(
                     (__int64)this,
                     _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)
       + 1);
  if ( *(_DWORD *)v7 > 5u
    && (*(_QWORD *)(v7 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v7 + 24) & 0x400000000000LL) == *(_QWORD *)(v7 + 24) )
  {
    v8 = a4;
    v19 = &v8;
    v9 = v5;
    v17 = &v9;
    v10 = a2;
    v15 = &v10;
    v11 = 0x1000000LL;
    v13 = &v11;
    v20 = 4LL;
    v18 = 4LL;
    v16 = 4LL;
    v14 = 8LL;
    tlgWriteTransfer_EtwEventWriteTransfer(v7, (int)&dword_1400A9BC7, 0, 0, 6u, (PEVENT_DATA_DESCRIPTOR)v12);
  }
}
