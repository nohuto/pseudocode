/*
 * XREFs of ?_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z @ 0x1802E7BA4
 * Callers:
 *     ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x1802E92E8 (-_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003E79C (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___ @ 0x1802C6F10 (wil--ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___.c)
 *     ??1NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CBAD0 (--1NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802D3070 (-StartActivity@NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAAXH@Z @ 0x1802D6CC0 (-Stop@NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAAXH@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x1802EBF30 (-_Tidy@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_NotifyRequestFocusChange(NotesManager *this, int *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 i; // rbx
  __int64 v7; // r14
  __int64 v8; // rdi
  int v9; // eax
  int v10; // r15d
  int v12[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int128 *v13; // [rsp+30h] [rbp-D8h]
  __int128 v14; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-C0h]
  __int64 v16; // [rsp+50h] [rbp-B8h]
  _QWORD v17[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v16 = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"NotifyRequestFocusChange");
  v17[0] = &NotesManagerTraceLogging::NotifyRequestFocusChange::`vftable';
  NotesManagerTraceLogging::NotifyRequestFocusChange::StartActivity((NotesManagerTraceLogging::NotifyRequestFocusChange *)v17);
  v14 = 0LL;
  v15 = 0LL;
  *(_QWORD *)v12 = this;
  v13 = &v14;
  v4 = wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___((RTL_SRWLOCK **)v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = *((_QWORD *)&v14 + 1);
    for ( i = v14; ; i += 16LL )
    {
      if ( i == v7 )
      {
        NotesManagerTraceLogging::NotifyRequestFocusChange::Stop(
          (NotesManagerTraceLogging::NotifyRequestFocusChange *)v17,
          *a2);
        goto LABEL_15;
      }
      *(_QWORD *)v12 = *(_QWORD *)(i + 8);
      v8 = *(_QWORD *)v12;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v12);
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 40LL))(v8, a2);
      v10 = v9;
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1383,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v9);
      if ( !v10 && *a2 )
        break;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    NotesManagerTraceLogging::NotifyRequestFocusChange::Stop(
      (NotesManagerTraceLogging::NotifyRequestFocusChange *)v17,
      *a2);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
LABEL_15:
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x137B,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v4);
  }
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(&v14);
  NotesManagerTraceLogging::NotifyRequestFocusChange::~NotifyRequestFocusChange((NotesManagerTraceLogging::NotifyRequestFocusChange *)v17);
  return v5;
}
