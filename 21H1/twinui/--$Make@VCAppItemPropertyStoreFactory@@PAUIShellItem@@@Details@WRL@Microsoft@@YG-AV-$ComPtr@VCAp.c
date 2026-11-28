/*
 * XREFs of ??$Make@VCAppItemPropertyStoreFactory@@PAUIShellItem@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCAppItemPropertyStoreFactory@@@12@$$QAPAUIShellItem@@@Z @ 0x10302212
 * Callers:
 *     ?BindToObject@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x103030E0 (-BindToObject@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerController@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A8AF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerControlle.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int *__fastcall Microsoft::WRL::Details::Make<CAppItemPropertyStoreFactory,IShellItem *>(int *a1, int *a2)
{
  _DWORD *v4; // esi
  int v5; // eax
  int v6; // ecx
  int v8; // [esp+Ch] [ebp-4h]

  *a1 = 0;
  v4 = operator new(0x10u);
  if ( v4 )
  {
    v5 = *a2;
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    v8 = *a2;
    v4[2] = 1;
    *v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPropertyStoreFactory>::`vftable';
    if ( v6 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), v6);
      v5 = v8;
    }
    *v4 = &CAppItemPropertyStoreFactory::`vftable';
    v4[3] = v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v4 + 3);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPickerController>::Release(*a1);
    *a1 = (int)v4;
  }
  return a1;
}
