/*
 * XREFs of ?RuntimeClassInitialize@CAddFolderSuggestionActivatedArgs@@QAEJPAU?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@W4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PAXPAUHSTRING__@@@Z @ 0x103B2D49
 * Callers:
 *     ??$MakeAndInitialize@VCAddFolderSuggestionActivatedArgs@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@Windows@@AAPAU?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@5@AAW4AddFolderSuggestionLibraryType@345@PAXAAPAUHSTRING__@@@Details@WRL@Microsoft@@YGJPAPAUIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@Windows@@AAPAU?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@6@AAW4AddFolderSuggestionLibraryType@456@$$QAPAXAAPAUHSTRING__@@@Z @ 0x103AF401 (--$MakeAndInitialize@VCAddFolderSuggestionActivatedArgs@@UIAddFolderSuggestionActivatedArgs@AddF.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QAEPAPAXXZ @ 0x10132601 (-put@-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@d.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1?WindowsDeleteString@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHSTRING__@@XZ @ 0x10134780 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1-WindowsDele.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1014F16C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@detai.c)
 *     ?Make@?$Vector@PAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@SGJABU?$DefaultEqualityPredicate@PAUIStorageFolder@Storage@Windows@@@2345@PAPAV12345@@Z @ 0x103B1F60 (-Make@-$Vector@PAUIStorageFolder@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIStorageFolder@.c)
 */

HRESULT __thiscall CAddFolderSuggestionActivatedArgs::RuntimeClassInitialize(
        int *this,
        IUnknown *pUnk,
        int a3,
        HANDLE hSourceHandle,
        HSTRING string)
{
  void *AgileReference; // eax
  HRESULT v7; // esi
  HANDLE CurrentProcess; // esi
  HANDLE *v9; // eax
  int v11; // ecx
  void *v12; // eax
  _DWORD **v13; // edi
  void *v14; // eax
  HSTRING *v15; // eax
  int v16; // [esp-28h] [ebp-38h]
  wil::details::in1diag3 *v17; // [esp-24h] [ebp-34h]
  void *v18; // [esp-20h] [ebp-30h]
  void *v19; // [esp-10h] [ebp-20h]
  const char *v20; // [esp-Ch] [ebp-1Ch]
  const char *v21; // [esp-8h] [ebp-18h]
  IUnknown *v22; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::GetImpl'::`2'::impl,
    1u,
    (int)this,
    (int)this);
  this[45] = a3;
  this[47] = 2;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(this + 42);
  AgileReference = (void *)RoGetAgileReference(
                             AGILEREFERENCE_DEFAULT,
                             &_GUID_6a8c9209_6392_5b08_aee9_f2add7decc49,
                             pUnk,
                             (IAgileReference **)this + 42);
  v7 = (HRESULT)AgileReference;
  if ( (int)AgileReference >= 0 )
  {
    CurrentProcess = GetCurrentProcess();
    v9 = (HANDLE *)wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::put(this + 46);
    if ( !DuplicateHandle(CurrentProcess, hSourceHandle, CurrentProcess, v9, 0, 0, 2u) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (wil::details::in1diag3 *)"shell\\twinui\\storagelibrary\\winrtlibrary.cpp",
               v19,
               (unsigned int)v20,
               v21);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 43);
    v12 = (void *)Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::Make(
                    v11,
                    (RTL_SRWLOCK **)this + 43);
    v7 = (HRESULT)v12;
    if ( (int)v12 >= 0 )
    {
      v22 = 0;
      v13 = (_DWORD **)this[43];
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
      v14 = (void *)((int (__thiscall *)(_DWORD))**v13)(**v13);
      v7 = (HRESULT)v14;
      if ( (int)v14 >= 0 )
      {
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(this + 44);
        v7 = RoGetAgileReference(
               AGILEREFERENCE_DEFAULT,
               &_GUID_ad736464_7886_5872_88e3_395643c94759,
               v22,
               (IAgileReference **)this + 44);
        if ( v7 >= 0
          && (v15 = (HSTRING *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__stdcall *)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned int,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put(this + 48),
              v7 = WindowsDuplicateString(string, v15),
              v7 >= 0) )
        {
          v7 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            v16,
            retaddr,
            v17,
            v18,
            (unsigned int)v13,
            (const char *)&_GUID_ad736464_7886_5872_88e3_395643c94759,
            (int)&v22);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          93,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\storagelibrary\\winrtlibrary.cpp",
          v14,
          (unsigned int)v13,
          (const char *)&_GUID_ad736464_7886_5872_88e3_395643c94759,
          (int)&v22);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        90,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\storagelibrary\\winrtlibrary.cpp",
        v12,
        (unsigned int)v19,
        v20,
        (int)v21);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      83,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\storagelibrary\\winrtlibrary.cpp",
      AgileReference,
      (unsigned int)v19,
      v20,
      (int)v21);
  }
  return v7;
}
