/*
 * XREFs of ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z @ 0x18008EE6C
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18008C08C (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     _lambda_761daf350208b3b1ce902801db8edead_::operator() @ 0x18048356C (_lambda_761daf350208b3b1ce902801db8edead_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x1800BB640 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CRegistryVerbArray::AddStateRepoVerbsHelper(
        IUnknown **this,
        const struct _GUID *a2,
        unsigned int a3,
        struct _GUID *a4,
        unsigned int a5)
{
  int v9; // esi
  HRESULT Instance; // eax
  HRESULT v12; // ebx
  int v13; // eax
  IUnknown *v14; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  int v16; // eax
  bool v17; // bl
  __int64 v18; // rdx
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rdx
  int ppv; // [rsp+20h] [rbp-E0h]
  LPOLESTR lpsz; // [rsp+38h] [rbp-C8h] BYREF
  char v24; // [rsp+40h] [rbp-C0h]
  _BYTE *v25; // [rsp+48h] [rbp-B8h]
  char v26; // [rsp+50h] [rbp-B0h]
  IUnknown *punk; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  _BYTE pitem[16]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v31[64]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v32[48]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v9 = 0;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    memset_0(pitem, 0, 0xC0uLL);
    v25 = pitem;
    v26 = 1;
    punk = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_StateRepoDrivenCommand,
                 0LL,
                 &GUID_6f2df4a2_0d70_4356_8278_16ce3a6045fe,
                 (void **)&punk);
    v12 = Instance;
    if ( Instance < 0 )
    {
      v21 = 286LL;
      goto LABEL_29;
    }
    Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, _BYTE *))punk->lpVtbl->QueryInterface)(
                 punk,
                 &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                 v32);
    v12 = Instance;
    if ( Instance < 0 )
    {
      v21 = 287LL;
      goto LABEL_29;
    }
    IUnknown_SetSite(punk, this[2]);
    Instance = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, struct _GUID *, _QWORD))punk->lpVtbl[1].QueryInterface)(
                 punk,
                 a2,
                 &a4[v9],
                 a5);
    v12 = Instance;
    if ( Instance < 0 )
    {
      v21 = 289LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
        (const char *)(unsigned int)Instance,
        ppv);
      goto LABEL_30;
    }
    pv = 0LL;
    lpsz = 0LL;
    v24 = 1;
    v12 = StringFromCLSID(&a4[v9], &lpsz);
    if ( v24 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        lpsz);
    if ( v12 < 0 )
    {
      v19 = (unsigned int)v12;
      v20 = 292LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
        (const char *)v19,
        ppv);
      goto LABEL_24;
    }
    v13 = StringCchCopyW((char *)v31, 64LL, (char *)pv);
    v12 = v13;
    if ( v13 < 0 )
    {
      v19 = (unsigned int)v13;
      v20 = 293LL;
      goto LABEL_23;
    }
    v28 = 0LL;
    v14 = punk;
    QueryInterface = punk->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
    v16 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
            v14,
            &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
            &v28);
    v12 = v16;
    if ( v16 < 0 )
      break;
    v16 = (*(__int64 (__fastcall **)(__int64, GUID *, _BYTE *))(*(_QWORD *)v28 + 32LL))(
            v28,
            &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
            pitem);
    v12 = v16;
    if ( v16 < 0 )
    {
      v18 = 297LL;
      goto LABEL_20;
    }
    v17 = DSA_InsertItem((HDSA)*this, 0x7FFFFFFF, pitem) < 0;
    v26 = v17;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
    if ( pv )
      CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    if ( v17 )
    {
      v26 = 0;
      CRegistryVerbArray::_ReleaseItem(pitem, 0LL);
    }
    if ( ++v9 >= a3 )
      return 0LL;
  }
  v18 = 296LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
    (const char *)(unsigned int)v16,
    ppv);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
LABEL_24:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_30:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  CRegistryVerbArray::_ReleaseItem(pitem, 0LL);
  return (unsigned int)v12;
}
