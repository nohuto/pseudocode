/*
 * XREFs of ?DefaultAssociationIsCloudBackedFile@CSingleItemSplitDefaultCommand@@AAE_NXZ @ 0x6998FEB8
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UAGJPAPAUIEnumUICommand@@@Z @ 0x69A98270 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UAGJPAPAUIEnumUICommand@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@QAEXPAD@Z @ 0x6990865F (-reset@-$unique_storage@U-$resource_policy@PADP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_const.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x6994DA58 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

bool __thiscall CSingleItemSplitDefaultCommand::DefaultAssociationIsCloudBackedFile(
        CSingleItemSplitDefaultCommand *this)
{
  bool v1; // bl
  int v2; // esi
  int (__thiscall *v3)(_DWORD, int, _DWORD, const GUID *, GUID *, int *); // edi
  int *v4; // eax
  void *v5; // esi
  int (__thiscall *v6)(_DWORD, void *, int, _DWORD, LPCWSTR *); // edi
  void *v8; // [esp+10h] [ebp-18h] BYREF
  LPCWSTR pszStr1[4]; // [esp+14h] [ebp-14h] BYREF
  int v10; // [esp+24h] [ebp-4h]

  v1 = 0;
  v8 = 0;
  v10 = 0;
  v2 = *((_DWORD *)this + 8);
  v3 = *(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, int *))(*(_DWORD *)v2 + 12);
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPropertyBag>>((int *)&v8);
  if ( v3(v3, v2, 0, &BHID_AssociationArray, &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, v4) >= 0 )
  {
    pszStr1[0] = 0;
    LOBYTE(v10) = 1;
    v5 = v8;
    v6 = *(int (__thiscall **)(_DWORD, void *, int, _DWORD, LPCWSTR *))(*(_DWORD *)v8 + 12);
    wil::details::unique_storage<wil::details::resource_policy<char *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,char *,char *,0,std::nullptr_t>>::reset(
      pszStr1,
      0);
    if ( v6(v6, v5, 458756, 0, pszStr1) >= 0 )
      v1 = StrCmpICW(pszStr1[0], L"CloudBackedFile") == 0;
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)pszStr1);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v8);
  return v1;
}
