/*
 * XREFs of ?_NotifyRequestFocusChange@NotesManager@@AAEJPAH@Z @ 0x102F63F3
 * Callers:
 *     ?_SetFocusToAnotherView@NotesManager@@AAEJ_N@Z @ 0x102F7996 (-_SetFocusToAnotherView@NotesManager@@AAEJ_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     wil::ResultFromException__lambda_efa9316a54107d2954ce8e5198e19107___ @ 0x102DA77C (wil--ResultFromException__lambda_efa9316a54107d2954ce8e5198e19107___.c)
 *     ?StartActivity@NotifyRequestFocusChange@NotesManagerTraceLogging@@QAEXXZ @ 0x102E5EB8 (-StartActivity@NotifyRequestFocusChange@NotesManagerTraceLogging@@QAEXXZ.c)
 *     ?Stop@NotifyRequestFocusChange@NotesManagerTraceLogging@@QAEXH@Z @ 0x102E898E (-Stop@NotifyRequestFocusChange@NotesManagerTraceLogging@@QAEXH@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IAEXXZ @ 0x102FAF08 (-_Tidy@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

void *__thiscall NotesManager::_NotifyRequestFocusChange(NotesManager *this, int *a2)
{
  void *v2; // eax
  void *v3; // edi
  volatile signed __int32 *v4; // esi
  struct NotesManagerLogging *v5; // eax
  struct NotesManagerLogging *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-FCh]
  const char *v9; // [esp+4h] [ebp-F8h]
  int v10; // [esp+8h] [ebp-F4h]
  _DWORD v11[4]; // [esp+20h] [ebp-DCh] BYREF
  void **v12; // [esp+30h] [ebp-CCh] BYREF
  char v13[12]; // [esp+34h] [ebp-C8h] BYREF
  int v14; // [esp+40h] [ebp-BCh]
  int v15; // [esp+4Ch] [ebp-B0h]
  GUID ActivityId; // [esp+54h] [ebp-A8h] BYREF
  char v17[104]; // [esp+74h] [ebp-88h] BYREF
  volatile signed __int32 *v18; // [esp+DCh] [ebp-20h] BYREF
  volatile signed __int32 **v19; // [esp+E8h] [ebp-14h]
  int v20; // [esp+F8h] [ebp-4h]
  int retaddr; // [esp+100h] [ebp+4h]

  v11[3] = a2;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v12,
    (int)"NotifyRequestFocusChange",
    (int)this);
  v12 = &NotesManagerTraceLogging::NotifyRequestFocusChange::`vftable';
  NotesManagerTraceLogging::NotifyRequestFocusChange::StartActivity((NotesManagerTraceLogging::NotifyRequestFocusChange *)&v12);
  v20 = 1;
  memset(v11, 0, 12);
  v2 = (void *)wil::ResultFromException__lambda_efa9316a54107d2954ce8e5198e19107___();
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    NotesManagerTraceLogging::NotifyRequestFocusChange::Stop(
      (NotesManagerTraceLogging::NotifyRequestFocusChange *)&v12,
      *a2);
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      4977,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v2,
      v8,
      v9,
      v10);
  }
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(v11);
  v12 = &NotesManagerTraceLogging::NotifyRequestFocusChange::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v12);
  if ( v19 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v19, 0xFFFFFFFF) )
    {
      v4 = (volatile signed __int32 *)v19;
      if ( v19 )
      {
        wil::details::shared_buffer::reset(v19 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v4 + 11));
        if ( *((_DWORD *)v4 + 1) == 1 )
        {
          *((_DWORD *)v4 + 1) = 2;
          v5 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v5 + 1), (LPCGUID)(v4 + 3));
        }
        *((_DWORD *)v4 + 1) = 3;
        operator delete((void *)v4);
      }
    }
    v19 = 0;
  }
  wil::details::shared_buffer::reset(&v18);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v17);
  if ( v15 == 1 )
  {
    v15 = 2;
    v6 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v6 + 1), &ActivityId);
  }
  v15 = 3;
  if ( v14 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  return v3;
}
