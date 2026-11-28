/*
 * XREFs of _lambda_8fc5a73ceac6097a310978545f32221a_::operator() @ 0x1800C86AC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8fc5a73ceac6097a310978545f32221a___::Run @ 0x1800C8C00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8fc5a73ceac6097a310978545f32221a___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003E40C (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009C92C (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??1SendLockStateChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C9970 (--1SendLockStateChanged@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@SendLockStateChanged@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802D10E4 (-StartActivity@SendLockStateChanged@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_8fc5a73ceac6097a310978545f32221a_::operator()(unsigned int *a1)
{
  int ApplicationService; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int v5; // edx
  __int64 v7[2]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v8[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v7[1] = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v8,
    (__int64)"SendLockStateChanged");
  v8[0] = &NotesManagerTraceLogging::SendLockStateChanged::`vftable';
  NotesManagerTraceLogging::SendLockStateChanged::StartActivity((NotesManagerTraceLogging::SendLockStateChanged *)v8);
  v7[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  ApplicationService = CoreQueryApplicationService(
                         *a1,
                         &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
                         &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
                         v7);
  v3 = ApplicationService;
  if ( ApplicationService >= 0 )
  {
    ApplicationService = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7[0] + 32LL))(v7[0]);
    v3 = ApplicationService;
    if ( ApplicationService >= 0 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v8, v5);
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 4773LL;
  }
  else
  {
    v4 = 4771LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)ApplicationService);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  NotesManagerTraceLogging::SendLockStateChanged::~SendLockStateChanged((NotesManagerTraceLogging::SendLockStateChanged *)v8);
  return v3;
}
