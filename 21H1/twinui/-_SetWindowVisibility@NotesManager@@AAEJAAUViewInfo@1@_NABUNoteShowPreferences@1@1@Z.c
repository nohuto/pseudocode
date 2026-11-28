/*
 * XREFs of ?_SetWindowVisibility@NotesManager@@AAEJAAUViewInfo@1@_NABUNoteShowPreferences@1@1@Z @ 0x102F846C
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AAEJI_NABUNoteShowPreferences@1@@Z @ 0x102F8A34 (-_SetWindowVisibility@NotesManager@@AAEJI_NABUNoteShowPreferences@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AAEJAAUViewInfo@1@IABUNoteShowPreferences@1@@Z @ 0x102F8BA7 (-_ShowAsStandalone@NotesManager@@AAEJAAUViewInfo@1@IABUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100CF5C1 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A8D7 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?StartActivity@SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QAEXXZ @ 0x102E6755 (-StartActivity@SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QAEXXZ.c)
 *     ?StartActivity@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QAEXPAX_N11@Z @ 0x102E67C0 (-StartActivity@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QAEXPAX_N11@Z.c)
 *     ?Stop@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QAEXPAUHWND__@@_N11@Z @ 0x102E9724 (-Stop@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QAEXPAUHWND__@@_N11@Z.c)
 *     ?_HideView@NotesManager@@CGJABUViewInfo@1@@Z @ 0x102F58B2 (-_HideView@NotesManager@@CGJABUViewInfo@1@@Z.c)
 *     ?_NeedsFocus@NotesManager@@AAE_NABUViewInfo@1@@Z @ 0x102F622C (-_NeedsFocus@NotesManager@@AAE_NABUViewInfo@1@@Z.c)
 *     ?_ShowView@NotesManager@@AAEJAAUViewInfo@1@@Z @ 0x102F9347 (-_ShowView@NotesManager@@AAEJAAUViewInfo@1@@Z.c)
 */

void *__thiscall NotesManager::_SetWindowVisibility(
        NotesManager *this,
        struct ViewInfo *a2,
        bool a3,
        const struct NotesManager::NoteShowPreferences *a4,
        bool a5)
{
  NotesManager *v5; // ebx
  void *v6; // esi
  bool v7; // zf
  void *v8; // ebx
  int v9; // esi
  int v10; // edx
  void *v11; // eax
  volatile signed __int32 **v12; // eax
  struct NotesManagerLogging *v13; // eax
  struct NotesManagerLogging *v14; // eax
  wil::details::ThreadFailureCallbackHolder *v15; // ecx
  volatile signed __int32 *v17; // ebx
  struct NotesManagerLogging *v18; // eax
  struct NotesManagerLogging *v19; // eax
  wil::details::ThreadFailureCallbackHolder *v20; // ecx
  void *v21; // eax
  int v22; // ecx
  volatile signed __int32 *v23; // ebx
  struct NotesManagerLogging *v24; // eax
  struct NotesManagerLogging *v25; // eax
  volatile signed __int32 *v26; // ebx
  struct NotesManagerLogging *v27; // eax
  struct NotesManagerLogging *v28; // eax
  const struct ViewInfo *v29; // [esp+0h] [ebp-1ACh]
  unsigned int v30; // [esp+0h] [ebp-1ACh]
  const char *v31; // [esp+4h] [ebp-1A8h]
  int v32; // [esp+8h] [ebp-1A4h]
  HWND hWnd; // [esp+14h] [ebp-198h] BYREF
  bool v35[4]; // [esp+18h] [ebp-194h]
  bool v36[4]; // [esp+1Ch] [ebp-190h]
  volatile signed __int32 **v37; // [esp+20h] [ebp-18Ch] BYREF
  void **v38; // [esp+24h] [ebp-188h] BYREF
  _BYTE v39[12]; // [esp+28h] [ebp-184h] BYREF
  int v40; // [esp+34h] [ebp-178h]
  int v41; // [esp+40h] [ebp-16Ch]
  GUID v42; // [esp+48h] [ebp-164h] BYREF
  _BYTE v43[104]; // [esp+68h] [ebp-144h] BYREF
  volatile signed __int32 *v44[3]; // [esp+D0h] [ebp-DCh] BYREF
  volatile signed __int32 **v45; // [esp+DCh] [ebp-D0h]
  void **v46; // [esp+E0h] [ebp-CCh] BYREF
  _BYTE v47[12]; // [esp+E4h] [ebp-C8h] BYREF
  int v48; // [esp+F0h] [ebp-BCh]
  int v49; // [esp+FCh] [ebp-B0h]
  GUID ActivityId; // [esp+104h] [ebp-A8h] BYREF
  _BYTE v51[104]; // [esp+124h] [ebp-88h] BYREF
  volatile signed __int32 *v52[3]; // [esp+18Ch] [ebp-20h] BYREF
  volatile signed __int32 **v53; // [esp+198h] [ebp-14h]
  int v54; // [esp+1A8h] [ebp-4h]
  int retaddr; // [esp+1B0h] [ebp+4h]

  v5 = this;
  *(_DWORD *)v36 = a2;
  if ( a3 )
  {
    v6 = (void *)*((_DWORD *)a2 + 2);
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v46,
      (int)"SetWindowVisibilityInternalShow",
      (int)this);
    v46 = &NotesManagerTraceLogging::SetWindowVisibilityInternalShow::`vftable';
    NotesManagerTraceLogging::SetWindowVisibilityInternalShow::StartActivity(
      (NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)&v46,
      v6,
      *(_BYTE *)a4,
      *((_BYTE *)a4 + 1),
      a5);
    v54 = 0;
    *((_BYTE *)a2 + 3) = *((_BYTE *)a4 + 1) == 0;
    v35[0] = 0;
    if ( a5 )
    {
      if ( *((_BYTE *)a4 + 1) )
      {
        if ( *(_BYTE *)a4 )
        {
          v35[0] = 1;
          AcquireSRWLockExclusive((PSRWLOCK)v5 + 87);
          Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((int *)v5 + 88, (int *)a2 + 2);
          if ( v5 != (NotesManager *)-348 )
            ReleaseSRWLockExclusive((PSRWLOCK)v5 + 87);
        }
      }
    }
    AcquireSRWLockExclusive((PSRWLOCK)a2 + 8);
    v7 = *((_BYTE *)a2 + 5) == 0;
    *((_BYTE *)a2 + 6) = 1;
    if ( v7 )
    {
      v8 = 0;
      NotesManagerTraceLogging::SetWindowVisibilityInternalShow::Stop(
        (NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)&v46,
        0,
        0,
        0,
        v35[0]);
      if ( a2 != (struct ViewInfo *)-32 )
        ReleaseSRWLockExclusive((PSRWLOCK)a2 + 8);
      goto LABEL_22;
    }
    if ( a2 != (struct ViewInfo *)-32 )
      ReleaseSRWLockExclusive((PSRWLOCK)a2 + 8);
    hWnd = 0;
    v36[0] = 0;
    if ( _InterlockedOr8((volatile signed __int8 *)a2 + 3, 0)
      || NotesManager::_NeedsFocus((RTL_SRWLOCK *)v5, (PVOID *)a2) )
    {
      v37 = 0;
      LOBYTE(v54) = 1;
      v9 = *((_DWORD *)a2 + 3);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v37);
      v8 = (void *)(*(int (__thiscall **)(_DWORD, int, volatile signed __int32 ***))(*(_DWORD *)v9 + 16))(
                     *(_DWORD *)(*(_DWORD *)v9 + 16),
                     v9,
                     &v37);
      if ( (int)v8 < 0 )
      {
        v10 = 4169;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          v10,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v8,
          (unsigned int)v29,
          v31,
          v32);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v37);
LABEL_22:
        v46 = &NotesManagerTraceLogging::SetWindowVisibilityInternalShow::`vftable';
        wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v46);
        if ( v53 )
        {
          if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v53, 0xFFFFFFFF) )
          {
            v37 = v53;
            if ( v53 )
            {
              wil::details::shared_buffer::reset(v53 + 37);
              wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v37 + 11));
              v12 = v37;
              if ( v37[1] == (volatile signed __int32 *)1 )
              {
                v37[1] = (volatile signed __int32 *)2;
                v13 = NotesManagerLogging::Instance();
                _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v13 + 1), (LPCGUID)(v37 + 3));
                v12 = v37;
              }
              v12[1] = (volatile signed __int32 *)3;
              operator delete(v12);
            }
          }
          v53 = 0;
        }
        wil::details::shared_buffer::reset(v52);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v51);
        if ( v49 == 1 )
        {
          v49 = 2;
          v14 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v14 + 1), &ActivityId);
        }
        v49 = 3;
        if ( !v48 )
          return v8;
        v15 = (wil::details::ThreadFailureCallbackHolder *)v47;
LABEL_33:
        wil::details::ThreadFailureCallbackHolder::StopWatching(v15);
        return v8;
      }
      v8 = (void *)(*((int (__thiscall **)(_DWORD, volatile signed __int32 **, HWND *))*v37 + 3))(
                     *((_DWORD *)*v37 + 3),
                     v37,
                     &hWnd);
      if ( (int)v8 < 0 )
      {
        v10 = 4171;
        goto LABEL_18;
      }
      SetForegroundWindow(hWnd);
      *((_BYTE *)a2 + 4) = 1;
      v36[0] = 1;
      LOBYTE(v54) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v37);
      v5 = this;
    }
    v11 = (void *)NotesManager::_ShowView(v5, a2);
    v8 = v11;
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        4178,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v11,
        (unsigned int)v29,
        v31,
        v32);
      goto LABEL_22;
    }
    NotesManagerTraceLogging::SetWindowVisibilityInternalShow::Stop(
      (NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)&v46,
      hWnd,
      v36[0],
      1,
      v35[0]);
    v46 = &NotesManagerTraceLogging::SetWindowVisibilityInternalShow::`vftable';
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v46);
    if ( v53 )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v53, 0xFFFFFFFF) )
      {
        v17 = (volatile signed __int32 *)v53;
        if ( v53 )
        {
          wil::details::shared_buffer::reset(v53 + 37);
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v17 + 11));
          if ( *((_DWORD *)v17 + 1) == 1 )
          {
            *((_DWORD *)v17 + 1) = 2;
            v18 = NotesManagerLogging::Instance();
            _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v18 + 1), (LPCGUID)(v17 + 3));
          }
          *((_DWORD *)v17 + 1) = 3;
          operator delete((void *)v17);
        }
      }
      v53 = 0;
    }
    wil::details::shared_buffer::reset(v52);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v51);
    if ( v49 == 1 )
    {
      v49 = 2;
      v19 = NotesManagerLogging::Instance();
      _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v19 + 1), &ActivityId);
    }
    v49 = 3;
    if ( v48 )
    {
      v20 = (wil::details::ThreadFailureCallbackHolder *)v47;
LABEL_70:
      wil::details::ThreadFailureCallbackHolder::StopWatching(v20);
    }
  }
  else
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v38,
      (int)"SetWindowVisibilityInternalHide",
      (int)this);
    v38 = &NotesManagerTraceLogging::SetWindowVisibilityInternalHide::`vftable';
    NotesManagerTraceLogging::SetWindowVisibilityInternalHide::StartActivity((NotesManagerTraceLogging::SetWindowVisibilityInternalHide *)&v38);
    v54 = 2;
    v21 = (void *)NotesManager::_HideView(v29);
    v8 = v21;
    *(_DWORD *)v36 = v21;
    if ( (int)v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        4187,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v21,
        v30,
        v31,
        v32);
      v38 = &NotesManagerTraceLogging::SetWindowVisibilityInternalHide::`vftable';
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v38);
      if ( v45 )
      {
        if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v45, 0xFFFFFFFF) )
        {
          v23 = (volatile signed __int32 *)v45;
          if ( v45 )
          {
            wil::details::shared_buffer::reset(v45 + 37);
            wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v23 + 11));
            if ( *((_DWORD *)v23 + 1) == 1 )
            {
              *((_DWORD *)v23 + 1) = 2;
              v24 = NotesManagerLogging::Instance();
              _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v24 + 1), (LPCGUID)(v23 + 3));
            }
            *((_DWORD *)v23 + 1) = 3;
            operator delete((void *)v23);
          }
          v8 = *(void **)v36;
        }
        v45 = 0;
      }
      wil::details::shared_buffer::reset(v44);
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v43);
      if ( v41 == 1 )
      {
        v41 = 2;
        v25 = NotesManagerLogging::Instance();
        _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v25 + 1), &v42);
      }
      v41 = 3;
      if ( !v40 )
        return v8;
      v15 = (wil::details::ThreadFailureCallbackHolder *)v39;
      goto LABEL_33;
    }
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v38, v22);
    v38 = &NotesManagerTraceLogging::SetWindowVisibilityInternalHide::`vftable';
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v38);
    if ( v45 )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v45, 0xFFFFFFFF) )
      {
        v26 = (volatile signed __int32 *)v45;
        if ( v45 )
        {
          wil::details::shared_buffer::reset(v45 + 37);
          wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v26 + 11));
          if ( *((_DWORD *)v26 + 1) == 1 )
          {
            *((_DWORD *)v26 + 1) = 2;
            v27 = NotesManagerLogging::Instance();
            _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v27 + 1), (LPCGUID)(v26 + 3));
          }
          *((_DWORD *)v26 + 1) = 3;
          operator delete((void *)v26);
        }
      }
      v45 = 0;
    }
    wil::details::shared_buffer::reset(v44);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v43);
    if ( v41 == 1 )
    {
      v41 = 2;
      v28 = NotesManagerLogging::Instance();
      _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v28 + 1), &v42);
    }
    v41 = 3;
    if ( v40 )
    {
      v20 = (wil::details::ThreadFailureCallbackHolder *)v39;
      goto LABEL_70;
    }
  }
  return 0;
}
