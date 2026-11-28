/*
 * XREFs of ?_CloseApplication@NotesManager@@AAEJXZ @ 0x102F0A5A
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eb371bee6ac8eeb0b0e6389e33900e18___::Run @ 0x101454D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_eb371bee6ac8eeb0b0e6389e33900e18___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QAE@XZ @ 0x101BB9F5 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x102DD5AC (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QAEAAV01@ABV01@@Z @ 0x102E02AA (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x102E09EF (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     _anonymous_namespace_::RemoveOwnerForFrameWrapper @ 0x102E44D6 (_anonymous_namespace_--RemoveOwnerForFrameWrapper.c)
 *     ?StartActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@QAEXXZ @ 0x102E5306 (-StartActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@QAEXXZ.c)
 *     ?Stop@CloseNotesApplicationActivity@NotesManagerTelemetry@@QAEXH@Z @ 0x102E717C (-Stop@CloseNotesApplicationActivity@NotesManagerTelemetry@@QAEXH@Z.c)
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x102F0175 (_anonymous_namespace_--TerminateStickyApplication.c)
 *     ?_DestroyTopWindow@NotesManager@@AAEJXZ @ 0x102F1926 (-_DestroyTopWindow@NotesManager@@AAEJXZ.c)
 *     ?_HideNotesBackgroundWindow@NotesManager@@AAEJXZ @ 0x102F5856 (-_HideNotesBackgroundWindow@NotesManager@@AAEJXZ.c)
 *     ?_HideView@NotesManager@@CGJABUViewInfo@1@@Z @ 0x102F58B2 (-_HideView@NotesManager@@CGJABUViewInfo@1@@Z.c)
 *     ?_NotifyNotesAppClosing@NotesManager@@AAEJXZ @ 0x102F626F (-_NotifyNotesAppClosing@NotesManager@@AAEJXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102FBD45 (-reset@-$shared_object@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

int __thiscall NotesManager::_CloseApplication(NotesManager *this)
{
  _BYTE *v2; // ebx
  int result; // eax
  int v4; // ecx
  RTL_SRWLOCK *v5; // esi
  RTL_SRWLOCK *v6; // edi
  int *v7; // ecx
  int *v8; // edi
  void *v9; // eax
  int *i; // edi
  void *v11; // eax
  NotesManager *v12; // edi
  void *v13; // eax
  void *v14; // eax
  int v15; // eax
  std::_Ref_count_base *v16; // ecx
  int *j; // esi
  int (__thiscall *v18)(_DWORD, _DWORD, _DWORD); // ecx
  void *v19; // eax
  int (__thiscall *v20)(_DWORD, _DWORD, int); // ecx
  void *v21; // eax
  void *v22; // eax
  int v23; // esi
  struct NotesManagerLogging *v24; // eax
  struct NotesManagerLogging *v25; // eax
  const struct ViewInfo *v26; // [esp+0h] [ebp-104h]
  const char *v27; // [esp+4h] [ebp-100h]
  int v28; // [esp+8h] [ebp-FCh]
  int v29; // [esp+18h] [ebp-ECh]
  int v30; // [esp+1Ch] [ebp-E8h]
  int *v32; // [esp+24h] [ebp-E0h] BYREF
  int *v33; // [esp+28h] [ebp-DCh]
  int v34; // [esp+2Ch] [ebp-D8h]
  int v35; // [esp+30h] [ebp-D4h]
  void **v36; // [esp+34h] [ebp-D0h] BYREF
  _BYTE v37[12]; // [esp+38h] [ebp-CCh] BYREF
  int v38; // [esp+44h] [ebp-C0h]
  int v39; // [esp+50h] [ebp-B4h]
  GUID v40[2]; // [esp+58h] [ebp-ACh] BYREF
  _BYTE v41[104]; // [esp+78h] [ebp-8Ch] BYREF
  volatile signed __int32 *v42[3]; // [esp+E0h] [ebp-24h] BYREF
  _BYTE v43[20]; // [esp+ECh] [ebp-18h] BYREF
  int v44; // [esp+100h] [ebp-4h]
  void *retaddr; // [esp+108h] [ebp+4h]

  v2 = (char *)this + 116;
  if ( _InterlockedOr8((volatile signed __int8 *)this + 116, 0) )
    return 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 87);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 88);
  v44 = -1;
  if ( this != (NotesManager *)-348 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 87);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v36,
    (int)"CloseNotesApplicationActivity",
    v4);
  v36 = &NotesManagerTelemetry::CloseNotesApplicationActivity::`vftable';
  NotesManagerTelemetry::CloseNotesApplicationActivity::StartActivity((NotesManagerTelemetry::CloseNotesApplicationActivity *)&v36);
  v44 = 1;
  *v2 = 1;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  LOBYTE(v44) = 3;
  v5 = (RTL_SRWLOCK *)((char *)this + 200);
  AcquireSRWLockShared((PSRWLOCK)this + 50);
  LOBYTE(v44) = 4;
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(&v32, (int **)this + 52);
  LOBYTE(v44) = 3;
  if ( this != (NotesManager *)-200 )
    ReleaseSRWLockShared((PSRWLOCK)this + 50);
  v44 = 9;
  v6 = (RTL_SRWLOCK *)((char *)this + 220);
  AcquireSRWLockExclusive(v6);
  LOBYTE(v44) = 10;
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((int **)this + 56, &v32);
  LOBYTE(v44) = 9;
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  v44 = 2;
  v7 = v33;
  v8 = v32;
  v35 = (((char *)v33 - (char *)v32) >> 3) - 1;
  *((_BYTE *)this + 128) = 0;
  while ( v8 != v7 )
  {
    v9 = (void *)NotesManager::_HideView(v26);
    if ( (int)v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v9,
        (unsigned int)v26,
        v27,
        v28);
    v8 += 2;
    v7 = v33;
  }
  for ( i = v32; i != v7; i += 2 )
  {
    v11 = anonymous_namespace_::RemoveOwnerForFrameWrapper((int *)(*i + 12));
    if ( (int)v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v11,
        (unsigned int)v26,
        v27,
        v28);
    v7 = v33;
  }
  v12 = this;
  v13 = (void *)NotesManager::_HideNotesBackgroundWindow(this);
  if ( (int)v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v13,
      (unsigned int)v26,
      v27,
      v28);
  v14 = (void *)NotesManager::_NotifyNotesAppClosing(this);
  if ( (int)v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v14,
      (unsigned int)v26,
      v27,
      v28);
  AcquireSRWLockExclusive(v5);
  LOBYTE(v44) = 15;
  v29 = *((_DWORD *)this + 53);
  v15 = *((_DWORD *)this + 52);
  v30 = v15;
  if ( v15 != v29 )
  {
    do
    {
      v16 = *(std::_Ref_count_base **)(v15 + 4);
      if ( v16 )
      {
        std::_Ref_count_base::_Decref(v16);
        v15 = v30;
      }
      v15 += 8;
      v30 = v15;
    }
    while ( v15 != v29 );
    v15 = *((_DWORD *)this + 52);
  }
  *((_DWORD *)this + 53) = v15;
  LOBYTE(v44) = 2;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  for ( j = v32; j != v33; j += 2 )
  {
    v18 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)v12 + 72) + 16);
    v19 = (void *)v18(v18, *((_DWORD *)v12 + 72), *(_DWORD *)(*j + 12));
    if ( (int)v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v19,
        (unsigned int)v26,
        v27,
        v28);
    v20 = *(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(*j + 8) + 196);
    v21 = (void *)v20(v20, *(_DWORD *)(*j + 8), 1);
    if ( (int)v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v21,
        (unsigned int)v26,
        v27,
        v28);
    v12 = this;
  }
  *((_BYTE *)v12 + 116) = 0;
  *((_BYTE *)v12 + 119) = 0;
  *((_BYTE *)v12 + 120) = 0;
  v22 = (void *)NotesManager::_DestroyTopWindow(v12);
  if ( (int)v22 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v22,
      (unsigned int)v26,
      v27,
      v28);
  v23 = anonymous_namespace_::TerminateStickyApplication(*((const unsigned __int16 **)v12 + 64));
  if ( v23 >= 0 )
  {
    NotesManagerTelemetry::CloseNotesApplicationActivity::Stop(
      (NotesManagerTelemetry::CloseNotesApplicationActivity *)&v36,
      v35);
    LOBYTE(v44) = 1;
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v32);
    v44 = -1;
    v36 = &NotesManagerTelemetry::CloseNotesApplicationActivity::`vftable';
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v36);
    v44 = 19;
    wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v43);
    LOBYTE(v44) = 21;
    wil::details::shared_buffer::reset(v42);
    LOBYTE(v44) = 20;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v41);
    if ( v39 == 1 )
    {
      v39 = 2;
      v25 = NotesManagerLogging::Instance();
      _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v25 + 1), v40);
    }
    v39 = 3;
    LOBYTE(v44) = 19;
    if ( v38 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v37);
    v44 = -1;
    return 0;
  }
  LOBYTE(v44) = 1;
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v32);
  v44 = -1;
  v36 = &NotesManagerTelemetry::CloseNotesApplicationActivity::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v36);
  v44 = 16;
  wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v43);
  LOBYTE(v44) = 18;
  wil::details::shared_buffer::reset(v42);
  LOBYTE(v44) = 17;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v41);
  if ( v39 == 1 )
  {
    v39 = 2;
    v24 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v24 + 1), v40);
  }
  v39 = 3;
  LOBYTE(v44) = 16;
  if ( v38 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v37);
  result = v23;
  v44 = -1;
  return result;
}
