/*
 * XREFs of ??1DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QAE@XZ @ 0x102DDCC2
 * Callers:
 *     ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F4116 (-_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AAEJPAUIViewWrapper@ViewManagerI.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

void __thiscall NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::~DisableActivationTimeoutTimerReturn(
        NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *this)
{
  volatile signed __int32 *v2; // ecx
  int v3; // edi
  struct NotesManagerLogging *v4; // eax
  struct NotesManagerLogging *v5; // eax

  *(_DWORD *)this = &NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  v2 = (volatile signed __int32 *)*((_DWORD *)this + 46);
  if ( v2 )
  {
    if ( !_InterlockedExchangeAdd(v2, 0xFFFFFFFF) )
    {
      v3 = *((_DWORD *)this + 46);
      if ( v3 )
      {
        wil::details::shared_buffer::reset((volatile signed __int32 **)(v3 + 148));
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v3 + 44));
        if ( *(_DWORD *)(v3 + 4) == 1 )
        {
          *(_DWORD *)(v3 + 4) = 2;
          v4 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v4 + 1), (LPCGUID)(v3 + 12));
        }
        *(_DWORD *)(v3 + 4) = 3;
        operator delete((void *)v3);
      }
    }
    *((_DWORD *)this + 46) = 0;
  }
  wil::details::shared_buffer::reset((volatile signed __int32 **)this + 43);
  wil::details::StoredCallContextInfo::ClearMessage((NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)((char *)this + 68));
  if ( *((_DWORD *)this + 7) == 1 )
  {
    *((_DWORD *)this + 7) = 2;
    v5 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v5 + 1), (LPCGUID)((char *)this + 36));
  }
  *((_DWORD *)this + 7) = 3;
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)((char *)this + 4));
}
