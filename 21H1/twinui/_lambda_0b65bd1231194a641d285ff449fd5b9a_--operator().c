/*
 * XREFs of _lambda_0b65bd1231194a641d285ff449fd5b9a_::operator() @ 0x10144A34
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0b65bd1231194a641d285ff449fd5b9a___::Run @ 0x101453A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0b65bd1231194a641d285ff449fd5b9a___--Run.c)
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
 *     ??1SendVisibilityChanged@NotesManagerTraceLogging@@QAE@XZ @ 0x102DF0ED (--1SendVisibilityChanged@NotesManagerTraceLogging@@QAE@XZ.c)
 *     ?StartActivity@SendVisibilityChanged@NotesManagerTraceLogging@@QAEXI_N@Z @ 0x102E6179 (-StartActivity@SendVisibilityChanged@NotesManagerTraceLogging@@QAEXI_N@Z.c)
 */

void *__thiscall lambda_0b65bd1231194a641d285ff449fd5b9a_::operator()(_DWORD *this)
{
  int *v2; // eax
  void *ApplicationService; // esi
  int v4; // edx
  int v5; // ecx
  unsigned int v7; // [esp-8h] [ebp-E8h]
  char v8; // [esp-4h] [ebp-E4h]
  unsigned int v9; // [esp+0h] [ebp-E0h]
  const char *v10; // [esp+4h] [ebp-DCh]
  int v11; // [esp+8h] [ebp-D8h]
  int v12; // [esp+10h] [ebp-D0h] BYREF
  _DWORD v13[51]; // [esp+14h] [ebp-CCh] BYREF
  int retaddr; // [esp+E4h] [ebp+4h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v13,
    (int)"SendVisibilityChanged",
    (int)this);
  v8 = *((_BYTE *)this + 8);
  v7 = this[1];
  v13[0] = &NotesManagerTraceLogging::SendVisibilityChanged::`vftable';
  NotesManagerTraceLogging::SendVisibilityChanged::StartActivity(
    (NotesManagerTraceLogging::SendVisibilityChanged *)v13,
    v7,
    v8);
  v13[50] = 1;
  v12 = 0;
  v2 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v12);
  ApplicationService = (void *)CoreQueryApplicationService(
                                 *this,
                                 &_GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
                                 &_GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
                                 v2);
  if ( (int)ApplicationService >= 0 )
  {
    ApplicationService = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, bool))(*(_DWORD *)v12 + 20))(
                                   *(_DWORD *)(*(_DWORD *)v12 + 20),
                                   v12,
                                   this[1],
                                   *((_BYTE *)this + 8) != 0);
    if ( (int)ApplicationService >= 0 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)v13, v5);
      ApplicationService = 0;
      goto LABEL_7;
    }
    v4 = 4739;
  }
  else
  {
    v4 = 4737;
  }
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    ApplicationService,
    v9,
    v10,
    v11);
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  NotesManagerTraceLogging::SendVisibilityChanged::~SendVisibilityChanged((NotesManagerTraceLogging::SendVisibilityChanged *)v13);
  return ApplicationService;
}
