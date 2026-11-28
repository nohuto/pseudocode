/*
 * XREFs of ??$MakeAndInitialize@VCShellExperienceViewStateChangedEventArgs@@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@AAPAUIViewWrapper@ViewManagerInterop@456@AAW4ShellExperienceViewState@3456@AAPAUHSTRING__@@AAPAUIPropertySet@Collections@Foundation@6@@Details@WRL@Microsoft@@YGJPAPAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@AAPAUIViewWrapper@ViewManagerInterop@567@AAW4ShellExperienceViewState@4567@AAPAUHSTRING__@@AAPAUIPropertySet@Collections@Foundation@7@@Z @ 0x100C1B6A
 * Callers:
 *     ?_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@6@@Z @ 0x100BE330 (-_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Intern.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A91F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIShel.c)
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __userpurge Microsoft::WRL::Details::MakeAndInitialize<CShellExperienceViewStateChangedEventArgs,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,enum Windows::Internal::Shell::Experience::ShellExperienceViewState &,HSTRING__ * &,Windows::Foundation::Collections::IPropertySet * &>@<eax>(
        _DWORD *a1@<edx>,
        volatile signed __int32 **a2@<ecx>,
        const struct _GUID *a3@<edi>,
        int *a4,
        LPUNKNOWN *a5,
        int *a6)
{
  volatile signed __int32 *v6; // esi
  _DWORD *v7; // ebx
  int *v8; // edi
  int v9; // ecx
  LPUNKNOWN v10; // ecx
  int v11; // ecx
  int v12; // ebx
  _DWORD *v13; // ecx
  int v14; // ecx
  HSTRING *v15; // edi
  LPUNKNOWN v16; // eax
  void *v17; // eax
  int v18; // ebx
  int v19; // eax
  volatile signed __int32 *v20; // edi
  const struct _GUID *v22; // [esp-4h] [ebp-20h]
  const struct _GUID *v23; // [esp-4h] [ebp-20h]
  const struct _GUID *v24; // [esp-4h] [ebp-20h]
  const struct _GUID *v25; // [esp-4h] [ebp-20h]
  const char *v26; // [esp+0h] [ebp-1Ch]
  const struct _GUID *v27; // [esp+0h] [ebp-1Ch]
  const struct _GUID *v28; // [esp+0h] [ebp-1Ch]
  const struct _GUID *v29; // [esp+0h] [ebp-1Ch]
  int v30; // [esp+4h] [ebp-18h]
  int v32; // [esp+Ch] [ebp-10h] BYREF
  int v33; // [esp+10h] [ebp-Ch]
  _DWORD *v34; // [esp+14h] [ebp-8h]
  LPUNKNOWN ppunkMarshal; // [esp+18h] [ebp-4h] BYREF

  *a2 = 0;
  v34 = a1;
  v6 = (volatile signed __int32 *)operator new(0x34u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v6 )
    return -2147024882;
  v22 = a3;
  v7 = v6 + 1;
  ppunkMarshal = 0;
  *((_DWORD *)v6 + 1) = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v8 = (int *)(v6 + 4);
  *((_DWORD *)v6 + 4) = 0;
  if ( CoCreateFreeThreadedMarshaler(0, &ppunkMarshal) >= 0 )
  {
    v9 = *v8;
    if ( *v8 )
    {
      *v8 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      v8 = (int *)(v6 + 4);
    }
    ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), LPUNKNOWN, GUID *, int *))ppunkMarshal->QueryInterface)(
      ppunkMarshal->QueryInterface,
      ppunkMarshal,
      &_GUID_00000003_0000_0000_c000_000000000046,
      v8);
  }
  v10 = ppunkMarshal;
  if ( ppunkMarshal )
  {
    ppunkMarshal = 0;
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPUNKNOWN))v10->Release)(v10->Release, v10);
  }
  v11 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)v6 + 8) = 1;
  *v6 = (volatile signed __int32)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `IInspectable'};
  *v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
  *((_DWORD *)v6 + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)v6 + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
  if ( v11 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v11 + 4))(*(_DWORD *)(*(_DWORD *)v11 + 4), v11);
  *v6 = (volatile signed __int32)&CShellExperienceViewStateChangedEventArgs::`vftable'{for `IInspectable'};
  *((_DWORD *)v6 + 9) = 0;
  *((_DWORD *)v6 + 10) = 0;
  *((_DWORD *)v6 + 11) = 0;
  *v7 = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
  *((_DWORD *)v6 + 5) = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)v6 + 6) = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
  v12 = *a6;
  v32 = *a6;
  ppunkMarshal = *a5;
  v33 = *a4;
  v13 = (_DWORD *)*v34;
  v34 = v13;
  if ( v13 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v13 + 4))(*(_DWORD *)(*v13 + 4), v13);
    v14 = *((_DWORD *)v6 + 9);
    *((_DWORD *)v6 + 9) = v34;
    if ( v14 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  v15 = (HSTRING *)(v6 + 11);
  *((_DWORD *)v6 + 12) = v33;
  if ( !ppunkMarshal || ppunkMarshal != (LPUNKNOWN)*v15 )
  {
    WindowsDeleteString(*v15);
    v16 = ppunkMarshal;
    *v15 = 0;
    v17 = (void *)WindowsDuplicateString((HSTRING)v16, (HSTRING *)v6 + 11);
    v18 = (int)v17;
    if ( (int)v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ShellExperienceViewStateChangedEventArgs.h",
        v17,
        (unsigned int)v22,
        v26,
        v30);
      goto LABEL_22;
    }
    v12 = v32;
  }
  v19 = *((_DWORD *)v6 + 10);
  if ( v19 != v12 )
  {
    if ( v12 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v12 + 4))(*(_DWORD *)(*(_DWORD *)v12 + 4), v12);
      v19 = *((_DWORD *)v6 + 10);
    }
    v32 = v19;
    *((_DWORD *)v6 + 10) = v12;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
  }
  v18 = 0;
LABEL_22:
  if ( v18 < 0 )
    goto LABEL_31;
  *a2 = 0;
  if ( InlineIsEqualGUID(v22, (const struct _GUID *)v26) )
  {
    *a2 = v6;
    (*(void (__thiscall **)(_DWORD, volatile signed __int32 *))(*v6 + 4))(*(_DWORD *)(*v6 + 4), v6);
    v18 = 0;
    goto LABEL_31;
  }
  if ( InlineIsEqualGUID(v23, v27) )
  {
    v20 = v6 + 1;
    goto LABEL_28;
  }
  v20 = v6 + 5;
  if ( InlineIsEqualGUID(v24, v28) )
  {
    *a2 = v20;
    v18 = 0;
    goto LABEL_30;
  }
  if ( InlineIsEqualGUID(v25, v29) )
  {
    v20 = v6 + 6;
LABEL_28:
    *a2 = v20;
    v18 = 0;
    goto LABEL_29;
  }
  v18 = -2147467262;
  v20 = 0;
LABEL_29:
  if ( v18 >= 0 )
LABEL_30:
    (*(void (__thiscall **)(_DWORD, volatile signed __int32 *))(*v20 + 4))(*(_DWORD *)(*v20 + 4), v20);
LABEL_31:
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Release(v6);
  return v18;
}
