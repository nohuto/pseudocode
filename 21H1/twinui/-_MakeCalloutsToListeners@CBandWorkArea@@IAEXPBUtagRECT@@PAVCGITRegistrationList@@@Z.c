/*
 * XREFs of ?_MakeCalloutsToListeners@CBandWorkArea@@IAEXPBUtagRECT@@PAVCGITRegistrationList@@@Z @ 0x100F9A43
 * Callers:
 *     ?SetOuterWorkArea@CBandWorkArea@@UAG_NPBUtagRECT@@_N@Z @ 0x100FA2F0 (-SetOuterWorkArea@CBandWorkArea@@UAG_NPBUtagRECT@@_N@Z.c)
 *     ?NotifyListeners@CBandWorkArea@@UAGXXZ @ 0x100FB890 (-NotifyListeners@CBandWorkArea@@UAGXXZ.c)
 *     ?ResetWorkArea@CBandWorkArea@@UAGXPBUtagRECT@@@Z @ 0x100FBD40 (-ResetWorkArea@CBandWorkArea@@UAGXPBUtagRECT@@@Z.c)
 *     ?RefreshSyncListeners@CBandWorkArea@@UAGXXZ @ 0x102C28C0 (-RefreshSyncListeners@CBandWorkArea@@UAGXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z @ 0x100A31F0 (-GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z.c)
 *     ??0IMediaPlaybackDataChangedEventHandler@@QAE@XZ @ 0x100ACD7D (--0IMediaPlaybackDataChangedEventHandler@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C1960 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObj.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C34D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C34D0.c)
 *     ?RuntimeClassInitialize@CGITCallbackArray@@QAEJABV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x100C51D0 (-RuntimeClassInitialize@CGITCallbackArray@@QAEJABV-$CCoSimpleArray@V-$ComPtr@UIGITCookieObject@@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?WorkAreaChanged@GamingOverlayExperienceManager@@UAGJKPBUtagRECT@@@Z @ 0x10122E70 (-WorkAreaChanged@GamingOverlayExperienceManager@@UAGJKPBUtagRECT@@@Z.c)
 *     ?WorkAreaChanged@ModalWindowExperienceManager@@UAGJKPBUtagRECT@@@Z @ 0x10122F80 (-WorkAreaChanged@ModalWindowExperienceManager@@UAGJKPBUtagRECT@@@Z.c)
 *     ?WorkAreaChanged@SttExperienceManager@@UAGJKPBUtagRECT@@@Z @ 0x101232F0 (-WorkAreaChanged@SttExperienceManager@@UAGJKPBUtagRECT@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _ReleaseSRWLockShared@4 @ 0x10126BEE (_ReleaseSRWLockShared@4.c)
 *     _AcquireSRWLockShared@4 @ 0x10126C14 (_AcquireSRWLockShared@4.c)
 *     ??1?$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QAE@XZ @ 0x103CD46B (--1-$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QAE@XZ.c)
 */

void __thiscall CBandWorkArea::_MakeCalloutsToListeners(CBandWorkArea *this, const struct tagRECT *a2, RTL_SRWLOCK *a3)
{
  _DWORD *v3; // esi
  int *v4; // ebx
  int v5; // ecx
  LPUNKNOWN v6; // ecx
  int v7; // ecx
  int v8; // edi
  int (__stdcall *v9)(int, int, _DWORD *); // edi
  int v10; // eax
  unsigned int (__stdcall *v11)(_DWORD *); // ebx
  unsigned int i; // esi
  CGITCallbackArray *v13; // ecx
  CGITCallbackArray *v14; // edi
  int (__stdcall *v15)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // eax
  int v16; // eax
  int (__stdcall *v17)(GamingOverlayExperienceManager *__hidden, unsigned int, const struct tagRECT *); // edi
  unsigned int v18; // [esp-8h] [ebp-30h]
  _DWORD *v20; // [esp+14h] [ebp-14h] BYREF
  unsigned int v21; // [esp+18h] [ebp-10h] BYREF
  LPUNKNOWN ppunkMarshal; // [esp+1Ch] [ebp-Ch] BYREF
  GamingOverlayExperienceManager *v23; // [esp+20h] [ebp-8h] BYREF
  CGITCallbackArray *v24; // [esp+24h] [ebp-4h] BYREF

  AcquireSRWLockShared(a3 + 1);
  v24 = 0;
  v3 = operator new(0x2Cu, (const struct std::nothrow_t *)std::nothrow);
  if ( v3 )
  {
    *v3 = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v4 = v3 + 3;
    ppunkMarshal = 0;
    v3[3] = 0;
    if ( CoCreateFreeThreadedMarshaler(0, &ppunkMarshal) >= 0 )
    {
      v5 = *v4;
      if ( *v4 )
      {
        *v4 = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
      }
      ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), LPUNKNOWN, GUID *, _DWORD *))ppunkMarshal->QueryInterface)(
        ppunkMarshal->QueryInterface,
        ppunkMarshal,
        &_GUID_00000003_0000_0000_c000_000000000046,
        v3 + 3);
    }
    v6 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPUNKNOWN))v6->Release)(v6->Release, v6);
    }
    IMediaPlaybackDataChangedEventHandler::IMediaPlaybackDataChangedEventHandler((IMediaPlaybackDataChangedEventHandler *)(v3 + 4));
    v7 = Microsoft::WRL::Details::ModuleBase::module_;
    v3[6] = 1;
    *v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    v3[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    if ( v7 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
    *v3 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    v3[4] = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    v3[7] = 0;
    v3[8] = 0;
    v3[9] = 0;
    v3[10] = 0;
    v20 = v3;
    v8 = (int)CGITCallbackArray::RuntimeClassInitialize((int)v3, (int)&a3[2]);
    if ( v8 < 0 )
    {
      Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v20);
    }
    else
    {
      v9 = *(int (__stdcall **)(int, int, _DWORD *))*v3;
      if ( v9 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface )
        v10 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface(
                (int)v3,
                (int)&_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                &v24);
      else
        v10 = ((int (__thiscall *)(int (__stdcall *)(int, int, _DWORD *), _DWORD *, GUID *, CGITCallbackArray **))v9)(
                v9,
                v3,
                &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                &v24);
      v8 = v10;
      v11 = *(unsigned int (__stdcall **)(_DWORD *))(*v3 + 8);
      if ( v11 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release(v3);
      else
        ((void (__thiscall *)(_DWORD, _DWORD *))v11)(*(_DWORD *)(*v3 + 8), v3);
    }
  }
  else
  {
    v8 = -2147024882;
  }
  ReleaseSRWLockShared(a3 + 1);
  if ( v8 >= 0
    && (*(int (__thiscall **)(_DWORD, CGITCallbackArray *, unsigned int *))(*(_DWORD *)v24 + 12))(
         *(_DWORD *)(*(_DWORD *)v24 + 12),
         v24,
         &v21) >= 0 )
  {
    for ( i = 0; i < v21; ++i )
    {
      v23 = 0;
      v14 = v24;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
      v15 = *(int (__stdcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_DWORD *)v14 + 16);
      if ( v15 == CGITCallbackArray::GetAt )
        v16 = CGITCallbackArray::GetAt(v14, i, &_GUID_6a5e657d_223a_4875_838b_c311ed73523b, (void **)&v23);
      else
        v16 = ((int (__thiscall *)(int (__stdcall *)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **), CGITCallbackArray *, unsigned int, GUID *, GamingOverlayExperienceManager **))v15)(
                v15,
                v14,
                i,
                &_GUID_6a5e657d_223a_4875_838b_c311ed73523b,
                &v23);
      if ( v16 >= 0 )
      {
        v18 = *((_DWORD *)this + 7);
        v17 = *(int (__stdcall **)(GamingOverlayExperienceManager *__hidden, unsigned int, const struct tagRECT *))(*(_DWORD *)v23 + 12);
        if ( v17 == ModalWindowExperienceManager::WorkAreaChanged )
        {
          ModalWindowExperienceManager::WorkAreaChanged(v23, v18, a2);
        }
        else if ( v17 == GamingOverlayExperienceManager::WorkAreaChanged )
        {
          GamingOverlayExperienceManager::WorkAreaChanged(v23, v18, a2);
        }
        else if ( v17 == SttExperienceManager::WorkAreaChanged )
        {
          SttExperienceManager::WorkAreaChanged(v23, v18, a2);
        }
        else
        {
          ((void (__thiscall *)(_DWORD, GamingOverlayExperienceManager *, unsigned int, const struct tagRECT *))v17)(
            *(_DWORD *)(*(_DWORD *)v23 + 12),
            v23,
            v18,
            a2);
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
    }
  }
  v13 = v24;
  if ( v24 )
  {
    v24 = 0;
    (*(void (__thiscall **)(_DWORD, CGITCallbackArray *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
}
