/*
 * XREFs of ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@ABU_GUID@@PAPAX@Z @ 0x100DEC00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E13F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IAEJABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x100E1490 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IAEJABUtagSIZE@@PAUIDCompThumbnailParent@@PAUIS.c)
 *     ??0CDCompAbstractThumbnail@@IAE@XZ @ 0x100E1BA0 (--0CDCompAbstractThumbnail@@IAE@XZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100E1E20 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100E1E20.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1?$MakeAllocator@VCSoftLandingExperienceManager@@@Details@WRL@Microsoft@@QAE@XZ @ 0x101380CD (--1-$MakeAllocator@VCSoftLandingExperienceManager@@@Details@WRL@Microsoft@@QAE@XZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1022C540 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCom_ea_1022C540.c)
 */

int __stdcall CSwitchThumbnailFactory::CreateCustomPaintThumbnail(
        struct ISwitchThumbnailFactory *a1,
        _DWORD **a2,
        struct tagSIZE a3,
        int a4,
        int a5,
        _DWORD *a6)
{
  _DWORD *v6; // ebx
  void *v7; // eax
  int v8; // edi
  struct ISwitchThumbnailDeviceManager *v9; // edi
  CDCompAbstractThumbnail *v10; // eax
  CDCompAbstractThumbnail *v11; // esi
  int v12; // ecx
  char v13; // cl
  int v14; // eax
  int v15; // edx
  int v16; // ecx
  _DWORD *v17; // eax
  int v18; // ecx
  void (__thiscall *v19)(_DWORD, CDCompAbstractThumbnail *); // edi
  int (__stdcall *v20)(_DWORD); // edi
  int (__stdcall *v21)(_DWORD, _DWORD, _DWORD); // esi
  int Interface; // eax
  CDCompAbstractThumbnail *v23; // ecx
  int (__stdcall *v24)(_DWORD); // esi
  struct IDCompThumbnailParent *v25; // ecx
  int (__stdcall *v26)(_DWORD); // esi
  unsigned int v28; // [esp+0h] [ebp-3Ch]
  const char *v29; // [esp+4h] [ebp-38h]
  int v30; // [esp+8h] [ebp-34h]
  CDCompAbstractThumbnail *v31; // [esp+10h] [ebp-2Ch] BYREF
  int v32; // [esp+14h] [ebp-28h]
  struct IDCompThumbnailParent *v33; // [esp+18h] [ebp-24h]
  struct ISwitchThumbnailDeviceManager *v34; // [esp+1Ch] [ebp-20h]
  int v35; // [esp+20h] [ebp-1Ch]
  CDCompAbstractThumbnail *v36; // [esp+24h] [ebp-18h] BYREF
  struct IDCompThumbnailParent *v37; // [esp+28h] [ebp-14h] BYREF
  CDCompAbstractThumbnail *v38; // [esp+2Ch] [ebp-10h]
  int v39; // [esp+38h] [ebp-4h]

  v6 = a6;
  v37 = 0;
  *a6 = 0;
  v39 = 0;
  if ( a2 )
  {
    v7 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IDCompThumbnailParent **))**a2)(
                   **a2,
                   a2,
                   &_GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
                   &v37);
    v8 = (int)v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        v7,
        v28,
        v29,
        v30);
      goto LABEL_31;
    }
    v33 = v37;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)a1 + 3);
    v33 = (struct IDCompThumbnailParent *)*((_DWORD *)a1 + 3);
    v37 = v33;
  }
  v9 = (struct ISwitchThumbnailDeviceManager *)*((_DWORD *)a1 + 5);
  *v6 = 0;
  v34 = v9;
  v38 = 0;
  LOBYTE(v39) = 2;
  v10 = (CDCompAbstractThumbnail *)operator new(0x188u, (const struct std::nothrow_t *)std::nothrow);
  v11 = v10;
  v36 = v10;
  if ( v10 )
  {
    CDCompAbstractThumbnail::CDCompAbstractThumbnail(v10);
    v12 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v11 + 93) = 1;
    *(_DWORD *)v11 = &CSolidColorThumbnail::`vftable';
    *((_DWORD *)v11 + 3) = &CEmptyThumbnail::`vftable'{for `IDCompThumbnail'};
    *((_DWORD *)v11 + 4) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    if ( v12 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v12 + 4))(*(_DWORD *)(*(_DWORD *)v12 + 4), v12);
      v9 = v34;
    }
    *(_DWORD *)v11 = &CDCompCustomPaintThumbnail::`vftable';
    *((_DWORD *)v11 + 94) = 0;
    *((_DWORD *)v11 + 3) = &CDCompCustomPaintThumbnail::`vftable'{for `IDCompThumbnail'};
    *((_DWORD *)v11 + 4) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    v13 = a4;
    LOBYTE(v39) = 3;
    v36 = 0;
    *(struct tagSIZE *)((char *)v11 + 380) = a3;
    a4 = v13 & 1;
    v31 = v11;
    *((_BYTE *)v11 + 272) = (v13 & 2) == 0;
    v14 = (*(int (__thiscall **)(_DWORD, struct ISwitchThumbnailDeviceManager *))(*(_DWORD *)v9 + 40))(
            *(_DWORD *)(*(_DWORD *)v9 + 40),
            v9);
    v15 = *((_DWORD *)v11 + 20);
    v16 = v14;
    v35 = v14;
    if ( v15 )
    {
      *((_DWORD *)v11 + 20) = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
      v16 = v35;
    }
    v8 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v16 + 24))(
           *(_DWORD *)(*(_DWORD *)v16 + 24),
           v16,
           (int)v11 + 80);
    if ( v8 < 0 )
      goto LABEL_40;
    v32 = 2 * (a4 ^ 1) + 1;
    v17 = (_DWORD *)((char *)v11 + 376);
    v18 = *((_DWORD *)v11 + 94);
    if ( v18 )
    {
      *v17 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
      v17 = (_DWORD *)((char *)v11 + 376);
    }
    v8 = (*(int (__thiscall **)(_DWORD, int, LONG, LONG, int, int, _DWORD *))(*(_DWORD *)v35 + 32))(
           *(_DWORD *)(*(_DWORD *)v35 + 32),
           v35,
           a3.cx,
           a3.cy,
           87,
           v32,
           v17);
    if ( v8 < 0
      || (v8 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)v11 + 20) + 60))(
                 *(_DWORD *)(**((_DWORD **)v11 + 20) + 60),
                 *((_DWORD *)v11 + 20),
                 *((_DWORD *)v11 + 94)),
          v8 < 0)
      || (v8 = CDCompAbstractThumbnail::RuntimeClassInitialize(v11, &a3, v33, v34, a1), v8 < 0) )
    {
LABEL_40:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v31);
      LOBYTE(v39) = 1;
      Microsoft::WRL::Details::MakeAllocator<CSoftLandingExperienceManager>::~MakeAllocator<CSoftLandingExperienceManager>(&v36);
    }
    else
    {
      if ( v11 )
      {
        v19 = *(void (__thiscall **)(_DWORD, CDCompAbstractThumbnail *))(*(_DWORD *)v11 + 4);
        if ( (char *)v19 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef(v11);
        else
          v19(*(_DWORD *)(*(_DWORD *)v11 + 4), v11);
      }
      v38 = v11;
      LOBYTE(v39) = 2;
      if ( v11 )
      {
        v20 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v11 + 8);
        if ( v20 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(v11);
        else
          ((void (__thiscall *)(_DWORD, CDCompAbstractThumbnail *))v20)(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      }
      LOBYTE(v39) = 1;
      v8 = 0;
    }
    if ( v8 >= 0 )
    {
      v21 = **(int (__stdcall ***)(_DWORD, _DWORD, _DWORD))v38;
      if ( v21 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::QueryInterface(
                      v38,
                      a5,
                      v6);
      else
        Interface = ((int (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD), CDCompAbstractThumbnail *, int, _DWORD *))v21)(
                      v21,
                      v38,
                      a5,
                      v6);
      v8 = Interface;
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CSoftLandingExperienceManager>::~MakeAllocator<CSoftLandingExperienceManager>(&v36);
    v8 = -2147024882;
  }
  LOBYTE(v39) = 0;
  v23 = v38;
  if ( v38 )
  {
    v38 = 0;
    v24 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v23 + 8);
    if ( v24 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(v23);
    else
      ((void (__thiscall *)(_DWORD, CDCompAbstractThumbnail *))v24)(*(_DWORD *)(*(_DWORD *)v23 + 8), v23);
  }
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (void *)v8,
      v28,
      v29,
      v30);
LABEL_31:
  v39 = -1;
  v25 = v37;
  if ( v37 )
  {
    v37 = 0;
    v26 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v25 + 8);
    if ( v26 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(v25);
    else
      ((void (__thiscall *)(_DWORD, struct IDCompThumbnailParent *))v26)(*(_DWORD *)(*(_DWORD *)v25 + 8), v25);
  }
  return v8;
}
