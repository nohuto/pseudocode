/*
 * XREFs of ?GetAppInfoForAssociation@@YGJPBGW4ASSOCSTR@@PAPAG@Z @ 0x69992C6C
 * Callers:
 *     ?GetPublisherFromProgId@@YGJPBGPAPAG@Z @ 0x699935FE (-GetPublisherFromProgId@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS_align @ 0x699A8268 (__EH_epilog3_GS_align.c)
 *     __EH_prolog3_GS_align @ 0x699A828D (__EH_prolog3_GS_align.c)
 */

HRESULT __userpurge GetAppInfoForAssociation@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        int a3@<ebx>,
        int a4@<ebp>,
        const unsigned __int16 *a5,
        enum ASSOCSTR a6,
        unsigned __int16 **a7)
{
  _DWORD *v7; // eax
  HRESULT v8; // esi
  int v9; // eax
  int v10; // eax
  _DWORD *v11; // ecx
  int *v13; // [esp-Ch] [ebp-250h]
  unsigned int v14; // [esp-8h] [ebp-24Ch]
  const char *v15; // [esp-4h] [ebp-248h]
  int v16; // [esp+0h] [ebp-244h]

  *(_DWORD *)(a4 - 560) = a1;
  *(_DWORD *)(a4 - 556) = a2;
  v7 = *(_DWORD **)(a3 + 8);
  *(_DWORD *)(a4 - 564) = v7;
  *(_DWORD *)(a4 - 548) = 0;
  *v7 = 0;
  *(_DWORD *)(a4 - 4) = 0;
  v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)(a4 - 548));
  v8 = AssocCreate(CLSID_QueryAssociations, &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (void **)v13);
  if ( v8 >= 0
    && (v8 = (*(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(a4 - 548) + 12))(
               *(_DWORD *)(**(_DWORD **)(a4 - 548) + 12),
               *(_DWORD *)(a4 - 548),
               2048,
               *(_DWORD *)(a4 - 556),
               0,
               0),
        v8 >= 0)
    && (v9 = *(_DWORD *)(a4 - 548),
        *(_DWORD *)(a4 - 552) = 260,
        v8 = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, _DWORD, int, int))(*(_DWORD *)v9 + 16))(
               *(_DWORD *)(*(_DWORD *)v9 + 16),
               v9,
               64,
               *(_DWORD *)(a4 - 560),
               0,
               a4 - 544,
               a4 - 552),
        v8 >= 0) )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      (_DWORD *)(a4 - 556),
      (char *)(a4 - 544),
      0xFFFFFFFF);
    v10 = *(_DWORD *)(a4 - 556);
    if ( v10 )
    {
      v11 = *(_DWORD **)(a4 - 564);
      v8 = 0;
      *(_DWORD *)(a4 - 556) = 0;
      *v11 = v10;
    }
    else
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        (void *)0x8007000E,
        v14,
        v15,
        v16);
    }
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)(a4 - 556));
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      (void *)v8,
      v14,
      v15,
      v16);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)(a4 - 548));
  return v8;
}
