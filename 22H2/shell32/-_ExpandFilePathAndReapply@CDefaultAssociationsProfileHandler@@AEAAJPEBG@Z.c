/*
 * XREFs of ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x180412D98
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1800BF940 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z @ 0x180090C00 (-GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800C0224 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?AreAppDefaultsRestricted@@YA_NXZ @ 0x1802A55C8 (-AreAppDefaultsRestricted@@YA_NXZ.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180413540 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2)
{
  int OEMDefaultAssocFilePath; // eax
  unsigned int v3; // edi
  void *v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  unsigned int v8; // ebx
  HRESULT v9; // eax
  __int64 v10; // rdx
  IStream *ppstm; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  if ( !AreAppDefaultsRestricted() )
  {
    if ( ExpandEnvironmentStringsW(L"%windir%\\system32\\oemdefaultassociations.xml", Dst, 0x104u) - 1 <= 0x103 )
    {
      ppstm = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
      v9 = SHCreateStreamOnFileW(Dst, 0, &ppstm);
      v8 = v9;
      if ( v9 >= 0 )
      {
        v9 = _ReapplyUserAssociationsXml(ppstm, 4LL);
        v8 = v9;
        if ( v9 >= 0 )
        {
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
          return 0LL;
        }
        v10 = 629LL;
      }
      else
      {
        v10 = 628LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
    }
    else
    {
      v8 = -2147024774;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x271,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)0x8007007ALL);
    }
    return v8;
  }
  LogAppDefaultInfo(L"AppDefaults-ReapplyUserAssociationsXmll-AppDefaultsRestricted");
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  OEMDefaultAssocFilePath = GetOEMDefaultAssocFilePath(&pv);
  v3 = OEMDefaultAssocFilePath;
  v4 = pv;
  if ( OEMDefaultAssocFilePath >= 0 )
  {
    ppstm = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
    v5 = SHCreateStreamOnDllResourceW(v4, 24LL, L"XML", &ppstm);
    v3 = v5;
    if ( v5 < 0 )
    {
      v6 = 619LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
      goto LABEL_9;
    }
    v5 = _ReapplyUserAssociationsXml(ppstm, 6LL);
    v3 = v5;
    if ( v5 < 0 )
    {
      v6 = 620LL;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
    if ( v4 )
      CoTaskMemFree(v4);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x268,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    (const char *)(unsigned int)OEMDefaultAssocFilePath);
LABEL_9:
  if ( v4 )
    CoTaskMemFree(v4);
  return v3;
}
