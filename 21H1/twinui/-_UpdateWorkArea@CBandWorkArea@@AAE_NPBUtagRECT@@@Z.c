/*
 * XREFs of ?_UpdateWorkArea@CBandWorkArea@@AAE_NPBUtagRECT@@@Z @ 0x100FA3A1
 * Callers:
 *     ?SetOuterWorkArea@CBandWorkArea@@UAG_NPBUtagRECT@@_N@Z @ 0x100FA2F0 (-SetOuterWorkArea@CBandWorkArea@@UAG_NPBUtagRECT@@_N@Z.c)
 * Callees:
 *     ??0IMediaPlaybackDataChangedEventHandler@@QAE@XZ @ 0x100ACD7D (--0IMediaPlaybackDataChangedEventHandler@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C1960 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObj.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C34D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C34D0.c)
 *     ?RuntimeClassInitialize@CGITCallbackArray@@QAEJABV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x100C51D0 (-RuntimeClassInitialize@CGITCallbackArray@@QAEJABV-$CCoSimpleArray@V-$ComPtr@UIGITCookieObject@@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _ReleaseSRWLockShared@4 @ 0x10126BEE (_ReleaseSRWLockShared@4.c)
 *     _AcquireSRWLockShared@4 @ 0x10126C14 (_AcquireSRWLockShared@4.c)
 *     ??1?$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QAE@XZ @ 0x103CD46B (--1-$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QAE@XZ.c)
 */

char __thiscall CBandWorkArea::_UpdateWorkArea(RTL_SRWLOCK *this, struct tagRECT *a2)
{
  RTL_SRWLOCK *v2; // esi
  RTL_SRWLOCK *v3; // ebx
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  int *v6; // ebx
  int v7; // ecx
  LPUNKNOWN v8; // ecx
  int v9; // ecx
  int v10; // edi
  int (__stdcall *v11)(int, int, _DWORD *); // edi
  int v12; // eax
  unsigned int (__stdcall *v13)(_DWORD *); // ebx
  unsigned int v14; // edi
  int v15; // ecx
  RECT *v16; // esi
  int v18; // ecx
  RECT *lprc2; // [esp+10h] [ebp-54h]
  unsigned int v20; // [esp+14h] [ebp-50h] BYREF
  PSRWLOCK SRWLock; // [esp+18h] [ebp-4Ch]
  _DWORD *v22; // [esp+1Ch] [ebp-48h] BYREF
  PSRWLOCK v23; // [esp+20h] [ebp-44h]
  RTL_SRWLOCK *v24; // [esp+24h] [ebp-40h]
  RECT *lprc1; // [esp+28h] [ebp-3Ch]
  LPUNKNOWN ppunkMarshal; // [esp+2Ch] [ebp-38h] BYREF
  int v27; // [esp+30h] [ebp-34h] BYREF
  int v28; // [esp+34h] [ebp-30h] BYREF
  char v29; // [esp+3Ah] [ebp-2Ah]
  bool v30; // [esp+3Bh] [ebp-29h]
  RECT rcSrc2; // [esp+3Ch] [ebp-28h] BYREF
  tagRECT rcDst; // [esp+4Ch] [ebp-18h] BYREF

  v2 = this;
  lprc1 = a2;
  v24 = this;
  v29 = 0;
  v3 = this + 19;
  v23 = this + 19;
  AcquireSRWLockExclusive(this + 19);
  lprc2 = (RECT *)&v2[10];
  if ( !EqualRect(a2, (const RECT *)&v2[10]) )
  {
    CopyRect((LPRECT)&v2[10], lprc1);
    v29 = 1;
  }
  CopyRect(&rcDst, (const RECT *)&v2[10]);
  ReleaseSRWLockExclusive(v3);
  v30 = 1;
  if ( !IsRectEmpty(&rcDst) )
  {
    SRWLock = v2 + 21;
    AcquireSRWLockShared(v2 + 21);
    v28 = 0;
    v4 = operator new(0x2Cu, (const struct std::nothrow_t *)std::nothrow);
    v5 = v4;
    if ( v4 )
    {
      *v4 = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      ppunkMarshal = 0;
      v6 = v4 + 3;
      v4[3] = 0;
      if ( CoCreateFreeThreadedMarshaler(0, &ppunkMarshal) >= 0 )
      {
        v7 = *v6;
        if ( *v6 )
        {
          *v6 = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
        }
        ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), LPUNKNOWN, GUID *, _DWORD *))ppunkMarshal->QueryInterface)(
          ppunkMarshal->QueryInterface,
          ppunkMarshal,
          &_GUID_00000003_0000_0000_c000_000000000046,
          v5 + 3);
      }
      v8 = ppunkMarshal;
      if ( ppunkMarshal )
      {
        ppunkMarshal = 0;
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPUNKNOWN))v8->Release)(v8->Release, v8);
      }
      IMediaPlaybackDataChangedEventHandler::IMediaPlaybackDataChangedEventHandler((IMediaPlaybackDataChangedEventHandler *)(v5 + 4));
      v9 = Microsoft::WRL::Details::ModuleBase::module_;
      v5[6] = 1;
      *v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
      v5[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
      if ( v9 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 4))(*(_DWORD *)(*(_DWORD *)v9 + 4), v9);
      *v5 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
      v5[4] = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
      v5[7] = 0;
      v5[8] = 0;
      v5[9] = 0;
      v5[10] = 0;
      v22 = v5;
      v10 = (int)CGITCallbackArray::RuntimeClassInitialize((int)v5, (int)&v24[22]);
      if ( v10 < 0 )
      {
        Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v22);
      }
      else
      {
        v11 = *(int (__stdcall **)(int, int, _DWORD *))*v5;
        if ( v11 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface )
          v12 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface(
                  (int)v5,
                  (int)&_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                  &v28);
        else
          v12 = ((int (__thiscall *)(int (__stdcall *)(int, int, _DWORD *), _DWORD *, GUID *, int *))v11)(
                  v11,
                  v5,
                  &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                  &v28);
        v10 = v12;
        v13 = *(unsigned int (__stdcall **)(_DWORD *))(*v5 + 8);
        if ( v13 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release(v5);
        else
          ((void (__thiscall *)(_DWORD, _DWORD *))v13)(*(_DWORD *)(*v5 + 8), v5);
      }
      v3 = v23;
    }
    else
    {
      v10 = -2147024882;
    }
    ReleaseSRWLockShared(SRWLock);
    if ( v10 >= 0
      && (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v28 + 12))(
           *(_DWORD *)(*(_DWORD *)v28 + 12),
           v28,
           &v20) >= 0 )
    {
      v14 = 0;
      do
      {
        if ( v14 >= v20 )
          break;
        v27 = 0;
        if ( (*(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, int *))(*(_DWORD *)v28 + 16))(
               *(_DWORD *)(*(_DWORD *)v28 + 16),
               v28,
               v14,
               &_GUID_05088755_ef51_4684_8f7c_b07c8d5d5f39,
               &v27) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, int, tagRECT *, RECT *))(*(_DWORD *)v27 + 16))(
                 *(_DWORD *)(*(_DWORD *)v27 + 16),
                 v27,
                 &rcDst,
                 &rcSrc2) >= 0 )
          {
            (*(void (__thiscall **)(_DWORD, int, PVOID, tagRECT *))(*(_DWORD *)v27 + 12))(
              *(_DWORD *)(*(_DWORD *)v27 + 12),
              v27,
              v24[7].Ptr,
              &rcDst);
            SubtractRect(&rcDst, &rcDst, &rcSrc2);
          }
          AcquireSRWLockExclusive(v3);
          v30 = EqualRect(lprc1, lprc2);
          ReleaseSRWLockExclusive(v3);
        }
        v18 = v27;
        if ( v27 )
        {
          v27 = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
        }
        ++v14;
      }
      while ( v30 );
    }
    v15 = v28;
    if ( v28 )
    {
      v28 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
    if ( !v30 )
      return 0;
    v2 = v24;
  }
  AcquireSRWLockExclusive(v3);
  v16 = (RECT *)&v2[14];
  if ( !EqualRect(&rcDst, v16) )
  {
    v29 = 1;
    CopyRect(v16, &rcDst);
  }
  ReleaseSRWLockExclusive(v3);
  return v29;
}
