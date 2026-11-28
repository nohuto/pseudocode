/*
 * XREFs of ??$MakeAndInitialize@VCFileRemovedEventArgs@@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@AAPBG@Details@WRL@Microsoft@@YGJPAPAUIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@AAPBG@Z @ 0x1030703A
 * Callers:
 *     ?OnItemDeselected@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@UAGJPBG@Z @ 0x1030E1A0 (-OnItemDeselected@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101A3230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFile_ea_101A3230.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@123@ABU_GUID@@PAPAX@Z @ 0x10306602 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileRemovedEven.c)
 *     ??0?$RuntimeClass@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x103077F6 (--0-$RuntimeClass@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE@X.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileRemovedEventArgs,Windows::Storage::Pickers::Provider::IFileRemovedEventArgs,unsigned short const * &>(
        _DWORD *a1,
        const WCHAR **a2)
{
  void *v4; // eax
  int v5; // esi
  HRESULT v6; // edi

  *a1 = 0;
  v4 = operator new(0x14u);
  v5 = (int)v4;
  if ( !v4 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>::RuntimeClass<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>(v4);
  *(_DWORD *)v5 = &CItemRemovedEventArgsBase<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>::`vftable'{for `Windows::Storage::Pickers::Provider::IFileRemovedEventArgs'};
  *(_DWORD *)(v5 + 4) = &CItemRemovedEventArgsBase<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *(_DWORD *)(v5 + 16) = 0;
  *(_DWORD *)v5 = &CFileRemovedEventArgs::`vftable'{for `Windows::Storage::Pickers::Provider::IFileRemovedEventArgs'};
  *(_DWORD *)(v5 + 4) = &CFileRemovedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( *a2 )
    v6 = Windows::Internal::String::_InitializeHelper((HSTRING *)(v5 + 16), *a2);
  else
    v6 = -2147467261;
  if ( v6 >= 0 )
    v6 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>>(
           v5,
           &_GUID_13043da7_7fca_4c2b_9eca_6890f9f00185,
           a1);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequestDeferral>::Release(v5);
  return v6;
}
