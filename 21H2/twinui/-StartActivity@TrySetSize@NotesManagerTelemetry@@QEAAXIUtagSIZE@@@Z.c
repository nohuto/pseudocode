/*
 * XREFs of ?StartActivity@TrySetSize@NotesManagerTelemetry@@QEAAXIUtagSIZE@@@Z @ 0x1802D46D8
 * Callers:
 *     ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x1802E1C00 (-TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003A804 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x18003B0BC (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18003DFD8 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800C1FCC (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444@Z @ 0x1802CA04C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJP.c)
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802ED52C (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall NotesManagerTelemetry::TrySetSize::StartActivity(
        NotesManagerTelemetry::TrySetSize *this,
        int a2,
        struct tagSIZE a3)
{
  LONG cx; // ebx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _DWORD *v8; // rsi
  DWORD CurrentThreadId; // eax
  const GUID *v10; // rax
  int v11; // [rsp+50h] [rbp-28h] BYREF
  DWORD v12; // [rsp+54h] [rbp-24h] BYREF
  _QWORD v13[4]; // [rsp+58h] [rbp-20h] BYREF
  LONG cy; // [rsp+80h] [rbp+8h] BYREF
  struct tagSIZE v15; // [rsp+90h] [rbp+18h]
  LONG v16; // [rsp+98h] [rbp+20h] BYREF

  v15 = a3;
  cx = a3.cx;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v7 = wil::details::static_lazy<NotesManagerLogging>::get(
         v6,
         _lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  v8 = (_DWORD *)v7[1];
  if ( *v8 > 5u && tlgKeywordOn(v7[1], 0x400000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v13[0] = 0LL;
    cy = v15.cy;
    v16 = cx;
    v11 = a2;
    v12 = CurrentThreadId;
    v10 = (const GUID *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v8,
      byte_1804F7454,
      (const GUID *)(*((_QWORD *)this + 6) + 8LL),
      v10,
      (__int64)v13,
      (__int64)&v12,
      (__int64)&v11,
      (__int64)&v16,
      (__int64)&cy);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((NotesManagerTelemetry::TrySetSize *)((char *)this + 8));
}
