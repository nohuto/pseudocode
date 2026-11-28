/*
 * XREFs of ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@UtagSIZE@@ABU_GUID@@PAPAX@Z @ 0x100E02F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MAGJABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E0680 (-SetRect@CDCompAbstractThumbnail@@MAGJABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStor.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IAEJABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x100E1490 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IAEJABUtagSIZE@@PAUIDCompThumbnailParent@@PAUIS.c)
 *     ??0CDCompAbstractThumbnail@@IAE@XZ @ 0x100E1BA0 (--0CDCompAbstractThumbnail@@IAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@IAEKXZ @ 0x1022D333 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbs.c)
 */

int __stdcall CSwitchThumbnailFactory::CreateEmptyThumbnail(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        struct tagSIZE a3,
        const struct _GUID *a4,
        void **a5)
{
  struct ISwitchThumbnailFactory *v5; // edi
  struct IDCompThumbnailParent *v6; // ebx
  int v7; // edi
  struct ISwitchThumbnailDeviceManager *v8; // edi
  CDCompAbstractThumbnail *v9; // eax
  CDCompAbstractThumbnail *v10; // esi
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  int v14; // edx
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  int (__stdcall *v18)(_DWORD, _DWORD, _DWORD, _DWORD); // edi
  int v19; // eax
  void (__thiscall *v20)(_DWORD, CDCompAbstractThumbnail *); // edi
  CDCompAbstractThumbnail *v21; // ecx
  struct IDCompThumbnailParent *v22; // eax
  _DWORD *v24; // [esp-10h] [ebp-64h]
  unsigned int v25; // [esp+0h] [ebp-54h]
  const char *v26; // [esp+4h] [ebp-50h]
  int v27; // [esp+8h] [ebp-4Ch]
  const struct _GUID *v28; // [esp+10h] [ebp-44h]
  CDCompAbstractThumbnail *v29; // [esp+14h] [ebp-40h] BYREF
  CDCompAbstractThumbnail *v30; // [esp+18h] [ebp-3Ch]
  void **v31; // [esp+1Ch] [ebp-38h]
  struct ISwitchThumbnailDeviceManager *v32; // [esp+20h] [ebp-34h]
  struct ISwitchThumbnailFactory *v33; // [esp+24h] [ebp-30h]
  int v34; // [esp+28h] [ebp-2Ch]
  CDCompAbstractThumbnail *v35; // [esp+2Ch] [ebp-28h]
  struct IDCompThumbnailParent *v36; // [esp+30h] [ebp-24h] BYREF
  _DWORD v37[2]; // [esp+34h] [ebp-20h] BYREF
  struct tagSIZE v38; // [esp+3Ch] [ebp-18h]
  int v39; // [esp+50h] [ebp-4h]

  v5 = this;
  v28 = a4;
  v33 = this;
  v31 = a5;
  v36 = 0;
  *a5 = 0;
  v39 = 0;
  if ( a2 )
  {
    v7 = (**(int (__thiscall ***)(_DWORD, struct IDCompThumbnail *, GUID *, struct IDCompThumbnailParent **))a2)(
           **(_DWORD **)a2,
           a2,
           &_GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
           &v36);
    if ( v7 < 0 )
    {
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (void *)v7,
        v25,
        v26,
        v27);
      goto LABEL_37;
    }
    v6 = v36;
    v5 = v33;
  }
  else
  {
    v6 = (struct IDCompThumbnailParent *)*((_DWORD *)this + 3);
    if ( v6 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v6 + 4))(
        *(_DWORD *)(*(_DWORD *)v6 + 4),
        *((_DWORD *)this + 3));
      v6 = (struct IDCompThumbnailParent *)*((_DWORD *)this + 3);
    }
    v36 = v6;
  }
  v8 = (struct ISwitchThumbnailDeviceManager *)*((_DWORD *)v5 + 5);
  v32 = v8;
  *v31 = 0;
  v35 = 0;
  LOBYTE(v39) = 2;
  v9 = (CDCompAbstractThumbnail *)operator new(0x178u, (const struct std::nothrow_t *)std::nothrow);
  v10 = v9;
  v30 = v9;
  if ( v9 )
  {
    CDCompAbstractThumbnail::CDCompAbstractThumbnail(v9);
    v11 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v10 + 93) = 1;
    *(_DWORD *)v10 = &CSolidColorThumbnail::`vftable';
    *((_DWORD *)v10 + 3) = &CEmptyThumbnail::`vftable'{for `IDCompThumbnail'};
    *((_DWORD *)v10 + 4) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    if ( v11 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v11 + 4))(*(_DWORD *)(*(_DWORD *)v11 + 4), v11);
      v8 = v32;
    }
    *(_DWORD *)v10 = &CEmptyThumbnail::`vftable';
    *((_DWORD *)v10 + 3) = &CEmptyThumbnail::`vftable'{for `IDCompThumbnail'};
    *((_DWORD *)v10 + 4) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    LOBYTE(v39) = 3;
    v12 = *(_DWORD *)v8;
    v29 = v10;
    v30 = 0;
    v13 = (*(int (__thiscall **)(_DWORD, struct ISwitchThumbnailDeviceManager *))(v12 + 40))(*(_DWORD *)(v12 + 40), v8);
    v14 = v13;
    v34 = v13;
    if ( v13 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v13 + 4))(*(_DWORD *)(*(_DWORD *)v13 + 4), v13);
      v14 = v34;
    }
    v15 = *((_DWORD *)v10 + 72);
    *((_DWORD *)v10 + 72) = v14;
    if ( v15 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
      v34 = *((_DWORD *)v10 + 72);
    }
    v16 = *((_DWORD *)v10 + 20);
    if ( v16 )
    {
      *((_DWORD *)v10 + 20) = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
    }
    v7 = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v34 + 24))(
           *(_DWORD *)(*(_DWORD *)v34 + 24),
           v34,
           (_DWORD *)v10 + 20);
    if ( v7 < 0 )
      goto LABEL_30;
    v7 = CDCompAbstractThumbnail::RuntimeClassInitialize(v10, &a3, v6, v32, v33);
    if ( v7 < 0 )
      goto LABEL_30;
    v38 = a3;
    v17 = *((_DWORD *)v10 + 3);
    v37[0] = 0;
    v18 = *(int (__stdcall **)(_DWORD, _DWORD, _DWORD, _DWORD))(v17 + 12);
    v37[1] = 0;
    v24 = (_DWORD *)((char *)v10 + 12);
    v19 = v18 == CDCompAbstractThumbnail::SetRect
        ? CDCompAbstractThumbnail::SetRect(v24, v37, 0, 0)
        : ((int (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD), _DWORD *, _DWORD *, _DWORD, _DWORD))v18)(
            v18,
            v24,
            v37,
            0,
            0);
    v7 = v19;
    if ( v19 < 0 )
    {
LABEL_30:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v29);
    }
    else
    {
      if ( v10 )
      {
        v20 = *(void (__thiscall **)(_DWORD, CDCompAbstractThumbnail *))(*(_DWORD *)v10 + 4);
        if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::InternalAddRef(v10);
        else
          v20(v20, v10);
      }
      v35 = v10;
      LOBYTE(v39) = 2;
      if ( v10 )
        (*(void (__thiscall **)(_DWORD, CDCompAbstractThumbnail *))(*(_DWORD *)v10 + 8))(
          *(_DWORD *)(*(_DWORD *)v10 + 8),
          v10);
      v7 = 0;
    }
    LOBYTE(v39) = 1;
    if ( v7 >= 0 )
      v7 = (**(int (__thiscall ***)(_DWORD, CDCompAbstractThumbnail *, const struct _GUID *, void **))v35)(
             **(_DWORD **)v35,
             v35,
             v28,
             v31);
  }
  else
  {
    v7 = -2147024882;
  }
  LOBYTE(v39) = 0;
  v21 = v35;
  if ( v35 )
  {
    v35 = 0;
    (*(void (__thiscall **)(_DWORD, CDCompAbstractThumbnail *))(*(_DWORD *)v21 + 8))(
      *(_DWORD *)(*(_DWORD *)v21 + 8),
      v21);
  }
  if ( v7 < 0 )
    goto LABEL_36;
LABEL_37:
  v39 = -1;
  v22 = v36;
  if ( v36 )
  {
    v36 = 0;
    (*(void (__thiscall **)(_DWORD, struct IDCompThumbnailParent *))(*(_DWORD *)v22 + 8))(
      *(_DWORD *)(*(_DWORD *)v22 + 8),
      v22);
  }
  return v7;
}
