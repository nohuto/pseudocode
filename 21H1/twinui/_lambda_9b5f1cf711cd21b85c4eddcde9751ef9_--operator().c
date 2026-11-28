/*
 * XREFs of _lambda_9b5f1cf711cd21b85c4eddcde9751ef9_::operator() @ 0x10144CD7
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9b5f1cf711cd21b85c4eddcde9751ef9___::Run @ 0x10145450 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9b5f1cf711cd21b85c4eddcde9751ef9___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A8D7 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??1SendPositionChangingInfo@NotesManagerTraceLogging@@QAE@XZ @ 0x102DF035 (--1SendPositionChangingInfo@NotesManagerTraceLogging@@QAE@XZ.c)
 *     ?StartActivity@SendPositionChangingInfo@NotesManagerTraceLogging@@QAEXI@Z @ 0x102E60FF (-StartActivity@SendPositionChangingInfo@NotesManagerTraceLogging@@QAEXI@Z.c)
 */

void *__thiscall lambda_9b5f1cf711cd21b85c4eddcde9751ef9_::operator()(_DWORD *this)
{
  int *v2; // eax
  void *ApplicationService; // esi
  int v4; // edx
  int v5; // ecx
  unsigned int v7; // [esp-4h] [ebp-E4h]
  unsigned int v8; // [esp+0h] [ebp-E0h]
  const char *v9; // [esp+4h] [ebp-DCh]
  int v10; // [esp+8h] [ebp-D8h]
  int v11; // [esp+10h] [ebp-D0h] BYREF
  _DWORD v12[51]; // [esp+14h] [ebp-CCh] BYREF
  int retaddr; // [esp+E4h] [ebp+4h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (int)"SendPositionChangingInfo",
    (int)this);
  v7 = this[1];
  v12[0] = &NotesManagerTraceLogging::SendPositionChangingInfo::`vftable';
  NotesManagerTraceLogging::SendPositionChangingInfo::StartActivity(
    (NotesManagerTraceLogging::SendPositionChangingInfo *)v12,
    v7);
  v12[50] = 1;
  v11 = 0;
  v2 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v11);
  ApplicationService = (void *)CoreQueryApplicationService(
                                 *this,
                                 &_GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
                                 &_GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
                                 v2);
  if ( (int)ApplicationService >= 0 )
  {
    ApplicationService = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v11 + 12))(
                                   *(_DWORD *)(*(_DWORD *)v11 + 12),
                                   v11,
                                   this[1]);
    if ( (int)ApplicationService >= 0 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)v12, v5);
      ApplicationService = 0;
      goto LABEL_7;
    }
    v4 = 4715;
  }
  else
  {
    v4 = 4713;
  }
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    ApplicationService,
    v8,
    v9,
    v10);
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  NotesManagerTraceLogging::SendPositionChangingInfo::~SendPositionChangingInfo((NotesManagerTraceLogging::SendPositionChangingInfo *)v12);
  return ApplicationService;
}
