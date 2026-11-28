/*
 * XREFs of _lambda_dc344c0260fa9745fb9bcb1beada59ac_::operator() @ 0x69996C7E
 * Callers:
 *     ?GetPreviewerCLSID@@YGJPAUIShellItem@@PAU_GUID@@PAW4HANDLERFLAGS@@@Z @ 0x69B91D0F (-GetPreviewerCLSID@@YGJPAUIShellItem@@PAU_GUID@@PAW4HANDLERFLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@QAEXPAD@Z @ 0x6990865F (-reset@-$unique_storage@U-$resource_policy@PADP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_const.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69996EF4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@wil@@.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall lambda_dc344c0260fa9745fb9bcb1beada59ac_::operator()(_DWORD **this)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // esi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // edi
  int *v4; // eax
  void *v5; // eax
  int v6; // esi
  void *v7; // esi
  int (__thiscall *v8)(_DWORD, void *, const PROPERTYKEY *, int *); // edi
  int v9; // ecx
  int v10; // ecx
  unsigned int v12; // [esp+0h] [ebp-28h]
  const char *v13; // [esp+4h] [ebp-24h]
  int v14; // [esp+8h] [ebp-20h]
  void *v15; // [esp+10h] [ebp-18h] BYREF
  int v16[4]; // [esp+14h] [ebp-14h] BYREF
  int v17; // [esp+24h] [ebp-4h]

  v15 = 0;
  v17 = 0;
  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))**this;
  v3 = **v2;
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)&v15);
  v5 = (void *)v3(v3, v2, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v4);
  v6 = (int)v5;
  if ( (int)v5 >= 0 )
  {
    v16[0] = 0;
    LOBYTE(v17) = 1;
    v7 = v15;
    v8 = *(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, int *))(*(_DWORD *)v15 + 68);
    wil::details::unique_storage<wil::details::resource_policy<char *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,char *,char *,0,std::nullptr_t>>::reset(
      v16,
      0);
    v6 = v8(v8, v7, &PKEY_FileExtension, v16);
    if ( v6 >= 0 )
    {
      *this[1] = 1;
      v6 = LookupHandlerInStateRepository(v16[0], L"DesktopPreviewHandler", this[2], *this[3], 0);
      if ( v6 >= 0 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsage(1, 0, v9);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsage(1, 1, v10);
        v6 = 0;
        *this[1] = 2;
        *(_BYTE *)this[4] = 1;
      }
    }
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\richpreviewutil.cpp",
      v5,
      v12,
      v13,
      v14);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
  return v6;
}
