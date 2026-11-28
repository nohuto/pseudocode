/*
 * XREFs of ??$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AAUDCompWindowThumbnailInfo@@AAPBUtagSIZE@@AAPAUtagRECT@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCDCompWindowThumbnail@@AAUDCompWindowThumbnailInfo@@AAPBUtagSIZE@@AAPAUtagRECT@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x100DD0EA
 * Callers:
 *     ?CreateThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUHWND__@@KPBUtagSIZE@@PAUtagRECT@@ABU_GUID@@PAPAX@Z @ 0x100DCFA0 (-CreateThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUHWND__@@KPBUtagSIZE@@PAUtag.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RuntimeClassInitialize@CDCompWindowThumbnail@@QAEJUDCompWindowThumbnailInfo@@PBUtagSIZE@@PAUtagRECT@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x100DD22C (-RuntimeClassInitialize@CDCompWindowThumbnail@@QAEJUDCompWindowThumbnailInfo@@PBUtagSIZE@@PAUtag.c)
 *     ??0CDCompAbstractThumbnail@@IAE@XZ @ 0x100E1BA0 (--0CDCompAbstractThumbnail@@IAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E2370 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCo_ea_100E2370.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompWindowThumbnail,CDCompWindowThumbnail,DCompWindowThumbnailInfo &,tagSIZE const * &,tagRECT * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        CDCompAbstractThumbnail **a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  CDCompAbstractThumbnail *v8; // ecx
  CDCompAbstractThumbnail *v9; // ecx
  int v10; // edx
  int v11; // ebx
  int (__stdcall *v12)(_DWORD); // edi
  CDCompAbstractThumbnail *v15; // [esp+1Ch] [ebp-10h]

  *a1 = 0;
  v8 = (CDCompAbstractThumbnail *)operator new(0x198u, (const struct std::nothrow_t *)std::nothrow);
  v15 = v8;
  if ( !v8 )
    return -2147024882;
  CDCompAbstractThumbnail::CDCompAbstractThumbnail(v8);
  v10 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)v9 + 92) = &Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>::`vftable';
  *((_DWORD *)v9 + 95) = 1;
  *(_DWORD *)v9 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IWindowThumbnail>::`vftable'{for `Microsoft::WRL::Details::Selector<CDCompAbstractThumbnail,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IWindowThumbnail>>'};
  *((_DWORD *)v9 + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IWindowThumbnail>::`vftable'{for `IDCompThumbnail'};
  *((_DWORD *)v9 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IWindowThumbnail>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  *((_DWORD *)v9 + 92) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IWindowThumbnail>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowThumbnail>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IWindowThumbnail>>'};
  if ( v10 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 4))(*(_DWORD *)(*(_DWORD *)v10 + 4), v10);
    v9 = v15;
  }
  *(_DWORD *)v9 = &CDCompWindowThumbnail::`vftable'{for `Microsoft::WRL::Details::Selector<CDCompAbstractThumbnail,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IWindowThumbnail>>'};
  *((_DWORD *)v9 + 3) = &CDCompWindowThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_DWORD *)v9 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IWindowThumbnail>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  *((_DWORD *)v9 + 92) = &CDCompWindowThumbnail::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowThumbnail>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IWindowThumbnail>>'};
  *((_DWORD *)v9 + 96) = 0;
  *((_DWORD *)v9 + 97) = 0;
  *((_DWORD *)v9 + 98) = 0;
  *((_DWORD *)v9 + 99) = 0;
  *((_DWORD *)v9 + 100) = 0;
  v11 = CDCompWindowThumbnail::RuntimeClassInitialize(*a2, a2[1], a2[2], *a3, *a4, *a5, *a6, *a7);
  if ( v11 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, CDCompAbstractThumbnail *))(*(_DWORD *)v15 + 4))(
      *(_DWORD *)(*(_DWORD *)v15 + 4),
      v15);
    v11 = 0;
    *a1 = v15;
  }
  v12 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v15 + 8);
  if ( v12 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IWindowThumbnail>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IWindowThumbnail>::Release(v15);
  else
    ((void (__thiscall *)(_DWORD, CDCompAbstractThumbnail *))v12)(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
  return v11;
}
