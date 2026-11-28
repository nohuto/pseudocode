/*
 * XREFs of ?CoCreateInstanceFailed@DesktopStoreRemediationHandler@@UAGJJABU_GUID@@PAUIServiceProvider@@@Z @ 0x101A8730
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YGJJW4PackageOrigin@@PBGW4ACTIVATION_PHASE@@PAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x103CC837 (-MaybeShowActivationErrorPopupIfCritical@@YGJJW4PackageOrigin@@PBGW4ACTIVATION_PHASE@@PAW4ACTIVA.c)
 */

int __userpurge DesktopStoreRemediationHandler::CoCreateInstanceFailed@<eax>(
        unsigned int a1@<edi>,
        DesktopStoreRemediationHandler *this,
        int a3,
        const struct _GUID *a4,
        struct IServiceProvider *a5)
{
  void *v5; // eax
  int v6; // esi
  int v7; // edi
  void *v8; // eax
  int v9; // edi
  void *v10; // eax
  int v11; // esi
  void **v12; // eax
  void *v13; // eax
  const char *v16; // [esp+0h] [ebp-24h]
  const char *v17; // [esp+4h] [ebp-20h]
  void (__stdcall *v18)(LPVOID); // [esp+8h] [ebp-1Ch] BYREF
  void *v19; // [esp+Ch] [ebp-18h] BYREF
  int v20; // [esp+10h] [ebp-14h] BYREF
  void *v21; // [esp+14h] [ebp-10h] BYREF
  int v22; // [esp+18h] [ebp-Ch] BYREF
  int v23; // [esp+1Ch] [ebp-8h] BYREF
  int v24; // [esp+20h] [ebp-4h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  v20 = 0;
  v22 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  v5 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IServiceProvider *, GUID *, int *))a5->QueryInterface)(
                 a5->QueryInterface,
                 a5,
                 &_GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c,
                 &v22);
  v6 = (int)v5;
  if ( (int)v5 >= 0 )
  {
    v7 = v22;
    v23 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
    v8 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v7 + 16))(
                   *(_DWORD *)(*(_DWORD *)v7 + 16),
                   v7,
                   &IID_IShellItemArray,
                   &v23);
    v6 = (int)v8;
    if ( (int)v8 >= 0 )
    {
      v9 = v23;
      v24 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
      v10 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v9 + 32))(
                      *(_DWORD *)(*(_DWORD *)v9 + 32),
                      v9,
                      0,
                      &v24);
      v6 = (int)v10;
      if ( (int)v10 >= 0 )
      {
        v11 = v24;
        v21 = 0;
        v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v21);
        v13 = (void *)(*(int (__thiscall **)(_DWORD, int, int, void **))(*(_DWORD *)v11 + 20))(
                        *(_DWORD *)(*(_DWORD *)v11 + 20),
                        v11,
                        -2147123200,
                        v12);
        v6 = (int)v13;
        if ( (int)v13 >= 0 )
          v6 = MaybeShowActivationErrorPopupIfCritical(a3, 0, v21, 0, &v20);
        else
          wil::details::in1diag3::Return_Hr(
            369,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
            v13,
            a1,
            v16,
            (int)v17);
        if ( v21 )
        {
          v19 = v21;
          v18 = CoTaskMemFree;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v19);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          366,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
          v10,
          a1,
          v16,
          (int)v17);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        363,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v8,
        a1,
        v16,
        (int)v17);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      360,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v5,
      (unsigned int)v16,
      v17,
      (int)v18);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  return v6;
}
