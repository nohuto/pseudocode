/*
 * XREFs of ?_UpdateNotesApplicationName@NotesManager@@AAEJXZ @ 0x10109C6D
 * Callers:
 *     ?RuntimeClassInitialize@NotesManager@@QAEJXZ @ 0x101085E9 (-RuntimeClassInitialize@NotesManager@@QAEJXZ.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A8D7 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?StartActivity@UpdateNotesApplicationName@NotesManagerTraceLogging@@QAEXXZ @ 0x1010AD46 (-StartActivity@UpdateNotesApplicationName@NotesManagerTraceLogging@@QAEXXZ.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     _anonymous_namespace_::UpdateTitleBarRegistry @ 0x1010B5B7 (_anonymous_namespace_--UpdateTitleBarRegistry.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY__@@PBG1@Z @ 0x1010B643 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

int __thiscall NotesManager::_UpdateNotesApplicationName(NotesManager *this)
{
  _WORD *v2; // eax
  int updated; // esi
  int v4; // ecx
  int v6; // edx
  volatile signed __int32 *v7; // edi
  struct NotesManagerLogging *v8; // eax
  struct NotesManagerLogging *v9; // eax
  unsigned int v10; // [esp+0h] [ebp-DCh]
  const char *v11; // [esp+4h] [ebp-D8h]
  int v12; // [esp+8h] [ebp-D4h]
  void **v13; // [esp+10h] [ebp-CCh] BYREF
  _BYTE v14[12]; // [esp+14h] [ebp-C8h] BYREF
  int v15; // [esp+20h] [ebp-BCh]
  int v16; // [esp+2Ch] [ebp-B0h]
  GUID ActivityId; // [esp+34h] [ebp-A8h] BYREF
  _BYTE v18[104]; // [esp+54h] [ebp-88h] BYREF
  volatile signed __int32 *v19; // [esp+BCh] [ebp-20h] BYREF
  volatile signed __int32 **v20; // [esp+C8h] [ebp-14h]
  int v21; // [esp+D8h] [ebp-4h]
  int retaddr; // [esp+E0h] [ebp+4h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v13,
    (int)"UpdateNotesApplicationName",
    (int)this);
  v13 = &NotesManagerTraceLogging::UpdateNotesApplicationName::`vftable';
  NotesManagerTraceLogging::UpdateNotesApplicationName::StartActivity((NotesManagerTraceLogging::UpdateNotesApplicationName *)&v13);
  v21 = 0;
  v2 = (_WORD *)*((_DWORD *)this + 64);
  if ( v2 )
    *v2 = 0;
  *((_DWORD *)this + 65) = 0;
  updated = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
              L"NotesApp");
  if ( updated < 0 )
  {
    v6 = 4417;
  }
  else if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 64) )
  {
    updated = -2147418113;
    v6 = 4419;
  }
  else
  {
    if ( *((_BYTE *)this + 364)
      || (updated = anonymous_namespace_::UpdateTitleBarRegistry(*((_DWORD *)this + 64)), updated >= 0) )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v4);
      updated = 0;
      goto LABEL_8;
    }
    v6 = 4424;
  }
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (void *)updated,
    v10,
    v11,
    v12);
LABEL_8:
  v21 = -1;
  v13 = &NotesManagerTraceLogging::UpdateNotesApplicationName::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v13);
  v21 = 1;
  if ( v20 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v20, 0xFFFFFFFF) )
    {
      v7 = (volatile signed __int32 *)v20;
      if ( v20 )
      {
        LOBYTE(v21) = 4;
        wil::details::shared_buffer::reset(v20 + 37);
        LOBYTE(v21) = 3;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v7 + 11));
        if ( *((_DWORD *)v7 + 1) == 1 )
        {
          *((_DWORD *)v7 + 1) = 2;
          v8 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v8 + 1), (LPCGUID)(v7 + 3));
        }
        *((_DWORD *)v7 + 1) = 3;
        LOBYTE(v21) = 1;
        operator delete((void *)v7);
      }
    }
    v20 = 0;
  }
  LOBYTE(v21) = 6;
  wil::details::shared_buffer::reset(&v19);
  LOBYTE(v21) = 5;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v18);
  if ( v16 == 1 )
  {
    v16 = 2;
    v9 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v9 + 1), &ActivityId);
  }
  v16 = 3;
  LOBYTE(v21) = 1;
  if ( v15 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  v21 = -1;
  return updated;
}
