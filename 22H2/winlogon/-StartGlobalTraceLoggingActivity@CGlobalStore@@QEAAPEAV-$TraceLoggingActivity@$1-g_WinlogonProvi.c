/*
 * XREFs of ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@W4WinLogonActivityType@@@Z @ 0x140023900
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400041B0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000DF90 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140024760 (-WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x140021E4C (-DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x140038674 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$_TlgActivityBase@V?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEBAPEBU_GUID@@XZ @ 0x14003C92C (-zInternalRelatedId@-$_TlgActivityBase@V-$TraceLoggingActivity@$1-g_WinlogonProvider@@3QEBU_tlgP.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1400678BC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U3@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@544444@Z @ 0x14006C1B8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U3@U2@U2@U2@.c)
 */

_DWORD *__fastcall CGlobalStore::StartGlobalTraceLoggingActivity(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // r14
  __int64 v5; // rdx
  int v6; // r9d
  _DWORD *Ptr; // r8
  _DWORD *v8; // rsi
  _DWORD *v9; // rax
  int v10; // r13d
  _BYTE *v11; // rax
  _DWORD *v12; // rbx
  int v13; // r12d
  _DWORD *v15; // rax
  int v16; // ecx
  _DWORD *v17; // rax
  int v18; // eax
  char v19; // [rsp+78h] [rbp-90h] BYREF
  char v20; // [rsp+79h] [rbp-8Fh] BYREF
  int v21; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v22; // [rsp+80h] [rbp-88h] BYREF
  int v23; // [rsp+84h] [rbp-84h] BYREF
  int v24; // [rsp+88h] [rbp-80h] BYREF
  int v25; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v26; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v27[2]; // [rsp+98h] [rbp-70h] BYREF
  char v28[32]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD *v29; // [rsp+C8h] [rbp-40h]
  __int64 v30; // [rsp+D0h] [rbp-38h]
  int *v31; // [rsp+D8h] [rbp-30h]
  __int64 v32; // [rsp+E0h] [rbp-28h]
  char *v33; // [rsp+E8h] [rbp-20h]
  __int64 v34; // [rsp+F0h] [rbp-18h]

  v2 = this + 42;
  AcquireSRWLockExclusive(this + 42);
  Ptr = this[40].Ptr;
  v8 = 0LL;
  v9 = Ptr;
  v10 = -1;
  if ( Ptr )
  {
    *Ptr = 2;
    if ( (unsigned int)dword_1400CB788 > 5
      && (qword_1400CB798 & 0x400000000000LL) != 0
      && (qword_1400CB7A0 & 0x400000000000LL) == qword_1400CB7A0 )
    {
      v15 = this[39].Ptr;
      if ( v15 )
        v16 = v15[22];
      else
        v16 = -1;
      v21 = v16;
      v22 = 0;
      v23 = 0;
      v24 = 0;
      v25 = 0;
      v26 = 0;
      v20 = a2;
      v19 = 3;
      v27[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (unsigned int)&dword_1400CB788,
        (unsigned int)&unk_1400B1BFD,
        (_DWORD)Ptr + 8,
        v6,
        (__int64)v27,
        (__int64)&v21,
        (__int64)&v19,
        (__int64)&v20,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v22);
    }
    CGlobalStore::DeleteGlobalTraceLoggingActivity((CGlobalStore *)this, v5, (int)Ptr, v6);
    Ptr = this[40].Ptr;
    v9 = Ptr;
  }
  if ( !Ptr )
  {
    v11 = operator new(0x28uLL);
    v12 = v11;
    if ( v11 )
    {
      *(_DWORD *)v11 = 0;
      v11[4] = 0;
    }
    else
    {
      v12 = 0LL;
    }
    this[40].Ptr = v12;
    if ( !v12 )
      goto LABEL_11;
    if ( (unsigned int)dword_1400CB788 > 5
      && (qword_1400CB798 & 0x400000000000LL) != 0
      && (qword_1400CB7A0 & 0x400000000000LL) == qword_1400CB7A0 )
    {
      v13 = (_DWORD)v12 + 8;
      EtwEventActivityIdControl(3u, (LPGUID)(v12 + 2));
    }
    else
    {
      v13 = (_DWORD)v12 + 8;
      *(_OWORD *)(v12 + 2) = 0LL;
    }
    *v12 = 1;
    if ( (unsigned int)dword_1400CB788 > 5
      && (qword_1400CB798 & 0x400000000000LL) != 0
      && (qword_1400CB7A0 & 0x400000000000LL) == qword_1400CB7A0 )
    {
      v17 = this[39].Ptr;
      if ( v17 )
        v10 = v17[22];
      v19 = a2;
      v21 = v10;
      v27[0] = 0x1000000LL;
      v18 = _TlgActivityBase<TraceLoggingActivity<&_tlgProvider_t const * const g_WinlogonProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalRelatedId(v12);
      v34 = 1LL;
      v31 = &v21;
      v33 = &v19;
      v29 = v27;
      v32 = 4LL;
      v30 = 8LL;
      tlgWriteTransfer_EtwEventWriteTransfer(
        (int)&dword_1400CB788,
        (int)&dword_1400B1CA6,
        v13,
        v18,
        5u,
        (PEVENT_DATA_DESCRIPTOR)v28);
    }
    v9 = this[40].Ptr;
    LODWORD(this[41].Ptr) = a2;
  }
  v8 = v9;
LABEL_11:
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v8;
}
