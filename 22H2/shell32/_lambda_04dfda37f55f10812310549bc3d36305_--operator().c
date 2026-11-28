/*
 * XREFs of _lambda_04dfda37f55f10812310549bc3d36305_::operator() @ 0x1803BB12C
 * Callers:
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x1803BBAA4 (-GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803BC12C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@wil@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_04dfda37f55f10812310549bc3d36305_::operator()(__int64 a1)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v3)(_QWORD, GUID *, __int64 *); // rbx
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, const PROPERTYKEY *, LPVOID *); // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v13 = 0LL;
  v2 = **(__int64 (__fastcall *****)(_QWORD, GUID *, __int64 *))a1;
  v3 = **v2;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  v4 = v3(v2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v13);
  v5 = v4;
  if ( v4 >= 0 )
  {
    pv = 0LL;
    v6 = v13;
    v7 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v13 + 136LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v5 = v7(v6, &PKEY_FileExtension, &pv);
    if ( v5 >= 0 )
    {
      **(_DWORD **)(a1 + 8) = 1;
      v5 = LookupHandlerInStateRepository(
             pv,
             L"DesktopPreviewHandler",
             *(_QWORD *)(a1 + 16),
             **(_QWORD **)(a1 + 24),
             0LL);
      if ( v5 >= 0 )
      {
        LOBYTE(v8) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::GetImpl'::`2'::impl,
          v8,
          0LL);
        LOBYTE(v9) = 1;
        LOBYTE(v10) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::GetImpl'::`2'::impl,
          v10,
          v9);
        **(_DWORD **)(a1 + 8) = 2;
        **(_BYTE **)(a1 + 32) = 1;
        v5 = 0;
      }
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40,
      (__int64)"shell\\shell32\\richpreviewutil.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  return (unsigned int)v5;
}
