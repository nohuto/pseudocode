/*
 * XREFs of ?_CreateMainWindow@NotesManager@@AAEJXZ @ 0x102F1408
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EAGJUtagPOINT@@PAPAUHMONITOR__@@@Z @ 0x102E2D40 (-MoveIntoPenWorkspace@NotesManager@@EAGJUtagPOINT@@PAPAUHMONITOR__@@@Z.c)
 *     ?_OnViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F69CE (-_OnViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A8D7 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     _anonymous_namespace_::ExcludeFromLivePreview @ 0x102E0AA1 (_anonymous_namespace_--ExcludeFromLivePreview.c)
 *     ?Set@PropertyStoreHelper@wil@@QBEJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z @ 0x102E4755 (-Set@PropertyStoreHelper@wil@@QBEJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z.c)
 *     ?StartActivity@CreateMainWindow@NotesManagerTraceLogging@@QAEXXZ @ 0x102E53EE (-StartActivity@CreateMainWindow@NotesManagerTraceLogging@@QAEXXZ.c)
 *     ?_RegisterTopWndClass@NotesManager@@AAEXXZ @ 0x102F72DC (-_RegisterTopWndClass@NotesManager@@AAEXXZ.c)
 */

int __thiscall NotesManager::_CreateMainWindow(NotesManager *this)
{
  NotesManager *v2; // ecx
  PCWSTR *v3; // edi
  int v4; // esi
  int v5; // edx
  void *v6; // edi
  HWND WindowInBand; // eax
  int LastError; // eax
  HWND v9; // ecx
  int v10; // edx
  int v11; // edx
  void *v12; // eax
  void *v13; // eax
  int v14; // ecx
  bool v15; // zf
  volatile signed __int32 *v16; // edi
  struct NotesManagerLogging *v17; // eax
  struct NotesManagerLogging *v18; // eax
  HWND v20; // [esp-8h] [ebp-120h]
  void *v21; // [esp+0h] [ebp-118h]
  const char *v22; // [esp+4h] [ebp-114h]
  const char *v23; // [esp+8h] [ebp-110h]
  struct tagPROPVARIANT v24; // [esp+10h] [ebp-108h] BYREF
  int v25; // [esp+20h] [ebp-F8h] BYREF
  _DWORD pvAttribute[2]; // [esp+24h] [ebp-F4h] BYREF
  char v27; // [esp+2Ch] [ebp-ECh]
  PSRWLOCK SRWLock; // [esp+30h] [ebp-E8h]
  int v29; // [esp+34h] [ebp-E4h] BYREF
  int v30; // [esp+38h] [ebp-E0h]
  int v31; // [esp+3Ch] [ebp-DCh]
  void *v32; // [esp+40h] [ebp-D8h] BYREF
  void *v33; // [esp+44h] [ebp-D4h] BYREF
  void *ppv; // [esp+48h] [ebp-D0h] BYREF
  void **v35; // [esp+4Ch] [ebp-CCh] BYREF
  _BYTE v36[12]; // [esp+50h] [ebp-C8h] BYREF
  int v37; // [esp+5Ch] [ebp-BCh]
  int v38; // [esp+68h] [ebp-B0h]
  GUID ActivityId; // [esp+70h] [ebp-A8h] BYREF
  _BYTE v40[104]; // [esp+90h] [ebp-88h] BYREF
  volatile signed __int32 *v41; // [esp+F8h] [ebp-20h] BYREF
  volatile signed __int32 **v42; // [esp+104h] [ebp-14h]
  int v43; // [esp+114h] [ebp-4h]
  int retaddr; // [esp+11Ch] [ebp+4h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v35,
    (int)"CreateMainWindow",
    (int)this);
  v35 = &NotesManagerTraceLogging::CreateMainWindow::`vftable';
  NotesManagerTraceLogging::CreateMainWindow::StartActivity((NotesManagerTraceLogging::CreateMainWindow *)&v35);
  v43 = 0;
  NotesManager::_RegisterTopWndClass(v2);
  pvAttribute[1] = this;
  v27 = 1;
  v3 = (PCWSTR *)((char *)this + 256);
  LOBYTE(v43) = 1;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 64) )
    goto LABEL_16;
  ppv = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  LOBYTE(v43) = 3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v4 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0, *v3, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v4 >= 0 )
  {
    v6 = ppv;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
    v30 = -1;
    v31 = -1;
    v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int *))(*(_DWORD *)v6 + 20))(
           *(_DWORD *)(*(_DWORD *)v6 + 20),
           v6,
           0,
           &v29);
    if ( v4 < 0 )
    {
      v5 = 5018;
      goto LABEL_6;
    }
    SRWLock = (PSRWLOCK)((char *)this + 204);
    AcquireSRWLockExclusive((PSRWLOCK)this + 51);
    LOBYTE(v43) = 4;
    if ( !*((_BYTE *)this + 130) )
    {
      WindowInBand = (HWND)CreateWindowInBandEx(
                             524320,
                             L"Modern_Sticky_Top_Window",
                             v29,
                             -2146828288,
                             0,
                             0,
                             1,
                             1,
                             0,
                             0,
                             &_ImageBase,
                             this,
                             1,
                             1);
      *((_DWORD *)this + 27) = WindowInBand;
      if ( !WindowInBand )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                      v21,
                      (unsigned int)v22,
                      v23);
        LOBYTE(v43) = 3;
        v4 = LastError;
        if ( SRWLock )
          ReleaseSRWLockExclusive(SRWLock);
        goto LABEL_11;
      }
      SetPropW(WindowInBand, L"Microsoft.Windows.ShellManagedWindowAsNormalWindow", HANDLE_FLAG_INHERIT);
      SetPropW(*((HWND *)this + 27), L"Microsoft.Windows.AlwaysConstrainChildFlyoutsToMonitor", HANDLE_FLAG_INHERIT);
      *((_BYTE *)this + 130) = 1;
    }
    LOBYTE(v43) = 3;
    if ( this != (NotesManager *)-204 )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 51);
    LOBYTE(v43) = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
    LOBYTE(v43) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v3 = (PCWSTR *)((char *)this + 256);
LABEL_16:
    v9 = (HWND)*((_DWORD *)this + 27);
    if ( v9 )
    {
      v10 = *((_DWORD *)this + 71);
      if ( v10 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, int, HWND, _DWORD))(*(_DWORD *)v10 + 12))(
               *(_DWORD *)(*(_DWORD *)v10 + 12),
               v10,
               v9,
               0);
        if ( v4 < 0 )
        {
          v11 = 5052;
LABEL_29:
          wil::details::in1diag3::Return_Hr(
            v11,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (void *)v4,
            (unsigned int)v21,
            v22,
            (int)v23);
          goto LABEL_37;
        }
        v9 = (HWND)*((_DWORD *)this + 27);
      }
      pvAttribute[0] = 1;
      v25 = 1;
      if ( !ChangeWindowMessageFilterEx(v9, 0x323u, 1u, 0) )
      {
        v4 = -2147467259;
        v11 = 5059;
        goto LABEL_29;
      }
      v4 = DwmSetWindowAttribute(*((HWND *)this + 27), 7u, pvAttribute, 4u);
      if ( v4 < 0 )
      {
        v11 = 5064;
        goto LABEL_29;
      }
      v4 = DwmSetWindowAttribute(*((HWND *)this + 27), 0xAu, &v25, 4u);
      if ( v4 < 0 )
      {
        v11 = 5069;
        goto LABEL_29;
      }
      v4 = (int)anonymous_namespace_::ExcludeFromLivePreview(*((char **)this + 27));
      if ( v4 < 0 )
      {
        v11 = 5071;
        goto LABEL_29;
      }
      v33 = 0;
      LOBYTE(v43) = 5;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v33);
      v12 = (void *)SHGetPropertyStoreForWindow(*((HWND *)this + 27), &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v33);
      v4 = (int)v12;
      if ( (int)v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          5075,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v12,
          (unsigned int)v21,
          v22,
          (int)v23);
LABEL_34:
        LOBYTE(v43) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v33);
        goto LABEL_37;
      }
      v32 = v33;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v32);
      LOBYTE(v43) = 6;
      v24.lVal = (LONG)*v3;
      v24.vt = 31;
      v13 = (void *)wil::PropertyStoreHelper::Set((wil::PropertyStoreHelper *)&v32, &PKEY_AppUserModel_ID, &v24);
      v4 = (int)v13;
      if ( (int)v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          5080,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v13,
          (unsigned int)v21,
          v22,
          (int)v23);
        LOBYTE(v43) = 5;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
        goto LABEL_34;
      }
      v20 = (HWND)*((_DWORD *)this + 27);
      v27 = 0;
      ShowWindow(v20, 4);
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v35, v14);
      LOBYTE(v43) = 5;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
      LOBYTE(v43) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v33);
    }
    v4 = 0;
    goto LABEL_37;
  }
  v5 = 5015;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (void *)v4,
    (unsigned int)v21,
    v22,
    (int)v23);
LABEL_11:
  LOBYTE(v43) = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
  LOBYTE(v43) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
LABEL_37:
  LOBYTE(v43) = 0;
  if ( v27 )
  {
    v15 = *((_DWORD *)this + 27) == 0;
    v27 = 0;
    if ( !v15 )
    {
      DestroyWindow(*((HWND *)this + 27));
      *((_DWORD *)this + 27) = 0;
    }
  }
  v43 = -1;
  v35 = &NotesManagerTraceLogging::CreateMainWindow::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v35);
  v43 = 7;
  if ( v42 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v42, 0xFFFFFFFF) )
    {
      v16 = (volatile signed __int32 *)v42;
      if ( v42 )
      {
        LOBYTE(v43) = 10;
        wil::details::shared_buffer::reset(v42 + 37);
        LOBYTE(v43) = 9;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v16 + 11));
        if ( *((_DWORD *)v16 + 1) == 1 )
        {
          *((_DWORD *)v16 + 1) = 2;
          v17 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v17 + 1), (LPCGUID)(v16 + 3));
        }
        *((_DWORD *)v16 + 1) = 3;
        LOBYTE(v43) = 7;
        operator delete((void *)v16);
      }
    }
    v42 = 0;
  }
  LOBYTE(v43) = 12;
  wil::details::shared_buffer::reset(&v41);
  LOBYTE(v43) = 11;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v40);
  if ( v38 == 1 )
  {
    v38 = 2;
    v18 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v18 + 1), &ActivityId);
  }
  v38 = 3;
  LOBYTE(v43) = 7;
  if ( v37 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v36);
  return v4;
}
