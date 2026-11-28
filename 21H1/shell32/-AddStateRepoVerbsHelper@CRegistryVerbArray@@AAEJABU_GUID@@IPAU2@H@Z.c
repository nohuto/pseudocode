/*
 * XREFs of ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AAEJABU_GUID@@IPAU2@H@Z @ 0x6999D6FA
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AAEJXZ @ 0x69928337 (-AddStateRepoVerbs@CRegistryVerbArray@@AAEJXZ.c)
 *     _lambda_9183ab405955e48840436d333ca9b9c9_::operator() @ 0x6999D4E5 (_lambda_9183ab405955e48840436d333ca9b9c9_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ?_ReleaseItem@CRegistryVerbArray@@CGHPAUREGISTRY_VERB_ITEM@@PAX@Z @ 0x69949910 (-_ReleaseItem@CRegistryVerbArray@@CGHPAUREGISTRY_VERB_ITEM@@PAX@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QAE@XZ @ 0x6994DA3B (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFr.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall CRegistryVerbArray::AddStateRepoVerbsHelper(
        CRegistryVerbArray *this,
        const struct _GUID *a2,
        unsigned int a3,
        IID *rclsid,
        int a5)
{
  CRegistryVerbArray *v5; // edi
  const IID *v6; // ebx
  void *Instance; // esi
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, GUID *, void **); // edi
  char v10; // bl
  size_t v12; // [esp-4h] [ebp-FCh]
  const char *v13; // [esp+4h] [ebp-F4h]
  int v14; // [esp+8h] [ebp-F0h]
  unsigned __int16 **v15; // [esp+10h] [ebp-E8h] BYREF
  LPOLESTR lpsz; // [esp+14h] [ebp-E4h] BYREF
  char v17; // [esp+18h] [ebp-E0h]
  unsigned int v18; // [esp+1Ch] [ebp-DCh]
  HDSA *v19; // [esp+20h] [ebp-D8h]
  IID *v20; // [esp+24h] [ebp-D4h]
  unsigned int v21; // [esp+28h] [ebp-D0h]
  _BYTE pitem[8]; // [esp+2Ch] [ebp-CCh] BYREF
  char v23[128]; // [esp+34h] [ebp-C4h] BYREF
  _BYTE v24[28]; // [esp+B4h] [ebp-44h] BYREF
  _BYTE *v25; // [esp+D0h] [ebp-28h]
  char v26; // [esp+D4h] [ebp-24h]
  unsigned __int16 *v27; // [esp+D8h] [ebp-20h] BYREF
  void *v28; // [esp+DCh] [ebp-1Ch] BYREF
  void *ppv[5]; // [esp+E0h] [ebp-18h] BYREF
  int v30; // [esp+F4h] [ebp-4h]

  v5 = this;
  v19 = (HDSA *)this;
  v21 = 0;
  v6 = rclsid;
  v18 = (unsigned int)a2;
  v20 = rclsid;
  if ( !a3 )
    return 0;
  while ( 1 )
  {
    LODWORD(v12) = 160;
    memset(pitem, 0, v12);
    v26 = 1;
    v25 = pitem;
    v30 = 1;
    ppv[0] = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
    Instance = (void *)SHCoCreateInstance(
                         0,
                         &CLSID_StateRepoDrivenCommand,
                         0,
                         &_GUID_6f2df4a2_0d70_4356_8278_16ce3a6045fe,
                         ppv);
    if ( (int)Instance < 0 )
      break;
    Instance = (void *)(**(int (__thiscall ***)(_DWORD, void *, GUID *, _BYTE *))ppv[0])(
                         **(_DWORD **)ppv[0],
                         ppv[0],
                         &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                         v24);
    if ( (int)Instance < 0 )
      break;
    IUnknown_SetSite((IUnknown *)ppv[0], *((IUnknown **)v5 + 2));
    Instance = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int, const IID *, int))(*(_DWORD *)ppv[0] + 12))(
                         *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
                         ppv[0],
                         v18,
                         v6,
                         a5);
    if ( (int)Instance < 0 )
      break;
    v27 = 0;
    lpsz = 0;
    v15 = &v27;
    v17 = 1;
    Instance = (void *)StringFromCLSID(v6, &lpsz);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v15);
    if ( (int)Instance < 0
      || (Instance = (void *)StringCchCopyW(64, v23, v27, HIDWORD(v12), (const unsigned __int16 *)v13), (int)Instance < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
        Instance,
        HIDWORD(v12),
        v13,
        v14);
      goto LABEL_15;
    }
    v28 = 0;
    LOBYTE(v30) = 3;
    v8 = ppv[0];
    v9 = **(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv[0];
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v28);
    Instance = (void *)v9(v9, v8, &_GUID_e157c3a1_a532_4de2_9480_1452b7426eee, &v28);
    if ( (int)Instance < 0
      || (Instance = (void *)(*(int (__thiscall **)(_DWORD, void *, GUID *, _BYTE *))(*(_DWORD *)v28 + 16))(
                               *(_DWORD *)(*(_DWORD *)v28 + 16),
                               v28,
                               &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                               pitem),
          (int)Instance < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
        Instance,
        HIDWORD(v12),
        v13,
        v14);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v28);
LABEL_15:
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)&v27);
      goto LABEL_17;
    }
    v10 = (g_pfn_DSA_InsertItem(*v19, 0x7FFFFFFF, pitem) >= 0) - 1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v28);
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)&v27);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
    v30 = -1;
    if ( (v10 & 1) != 0 )
    {
      v26 = 0;
      CRegistryVerbArray::_ReleaseItem(pitem, 0);
    }
    v6 = v20 + 1;
    ++v21;
    v5 = (CRegistryVerbArray *)v19;
    ++v20;
    if ( v21 >= a3 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
    Instance,
    HIDWORD(v12),
    v13,
    v14);
LABEL_17:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  v30 = -1;
  CRegistryVerbArray::_ReleaseItem(pitem, 0);
  return Instance;
}
