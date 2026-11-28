/*
 * XREFs of ?StartActivity@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802D3994
 * Callers:
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x1802E9A20 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003A804 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003DF60 (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18003DFD8 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800C1FCC (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall NotesManagerTraceLogging::SetViewSizeAndPositionInternal::StartActivity(
        NotesManagerTraceLogging::SetViewSizeAndPositionInternal *this,
        void *a2,
        const struct tagSIZE *a3,
        const struct tagPOINT *a4)
{
  __int64 v8; // rcx
  _DWORD *v9; // rdi
  DWORD CurrentThreadId; // eax
  LONG x; // ecx
  const GUID *v12; // rax
  __int64 v13; // r8
  LONG v14; // [rsp+38h] [rbp-89h] BYREF
  LONG v15; // [rsp+3Ch] [rbp-85h] BYREF
  LONG cy; // [rsp+40h] [rbp-81h] BYREF
  LONG cx; // [rsp+44h] [rbp-7Dh] BYREF
  DWORD v18; // [rsp+48h] [rbp-79h] BYREF
  void *v19; // [rsp+50h] [rbp-71h] BYREF
  __int64 v20; // [rsp+58h] [rbp-69h] BYREF
  char v21[32]; // [rsp+68h] [rbp-59h] BYREF
  __int64 *v22; // [rsp+88h] [rbp-39h]
  int v23; // [rsp+90h] [rbp-31h]
  int v24; // [rsp+94h] [rbp-2Dh]
  DWORD *v25; // [rsp+98h] [rbp-29h]
  int v26; // [rsp+A0h] [rbp-21h]
  int v27; // [rsp+A4h] [rbp-1Dh]
  void **v28; // [rsp+A8h] [rbp-19h]
  int v29; // [rsp+B0h] [rbp-11h]
  int v30; // [rsp+B4h] [rbp-Dh]
  LONG *p_cx; // [rsp+B8h] [rbp-9h]
  int v32; // [rsp+C0h] [rbp-1h]
  int v33; // [rsp+C4h] [rbp+3h]
  LONG *p_cy; // [rsp+C8h] [rbp+7h]
  int v35; // [rsp+D0h] [rbp+Fh]
  int v36; // [rsp+D4h] [rbp+13h]
  LONG *v37; // [rsp+D8h] [rbp+17h]
  int v38; // [rsp+E0h] [rbp+1Fh]
  int v39; // [rsp+E4h] [rbp+23h]
  LONG *v40; // [rsp+E8h] [rbp+27h]
  int v41; // [rsp+F0h] [rbp+2Fh]
  int v42; // [rsp+F4h] [rbp+33h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v9 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<NotesManagerLogging>::get(
                               v8,
                               _lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v9 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    x = a4->x;
    v20 = 0LL;
    v14 = x;
    v15 = x;
    cy = a3->cy;
    cx = a3->cx;
    v19 = a2;
    v18 = CurrentThreadId;
    v12 = (const GUID *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    v13 = *((_QWORD *)this + 6);
    v42 = 0;
    v39 = 0;
    v36 = 0;
    v33 = 0;
    v30 = 0;
    v27 = 0;
    v24 = 0;
    v40 = &v14;
    v37 = &v15;
    p_cy = &cy;
    p_cx = &cx;
    v28 = &v19;
    v25 = &v18;
    v22 = &v20;
    v41 = 4;
    v38 = 4;
    v35 = 4;
    v32 = 4;
    v26 = 4;
    v29 = 8;
    v23 = 8;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v9,
      (unsigned __int8 *)dword_1804F4DD4,
      (const GUID *)(v13 + 8),
      v12,
      9u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)((char *)this + 8));
}
