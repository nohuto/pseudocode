/*
 * XREFs of ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UAGJJPBGPAUIServiceProvider@@@Z @ 0x101A8430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?LaunchStoreForError@@YGJJPBG0IW4PackageOrigin@@_K_N@Z @ 0x101A8B38 (-LaunchStoreForError@@YGJJPBG0IW4PackageOrigin@@_K_N@Z.c)
 *     ?ShouldLaunchStoreForError@@YG_NJ@Z @ 0x101A92A7 (-ShouldLaunchStoreForError@@YG_NJ@Z.c)
 *     ?AttemptStoreRepairAsync@@YGJXZ @ 0x101AF97D (-AttemptStoreRepairAsync@@YGJXZ.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YGJJW4PackageOrigin@@PBGW4ACTIVATION_PHASE@@PAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x103CC837 (-MaybeShowActivationErrorPopupIfCritical@@YGJJW4PackageOrigin@@PBGW4ACTIVATION_PHASE@@PAW4ACTIVA.c)
 */

void *__stdcall DesktopStoreRemediationHandler::ActivateExtensionFailed(
        DesktopStoreRemediationHandler *this,
        void *a2,
        const WCHAR *lpString1,
        struct IServiceProvider *a4)
{
  void *v4; // eax
  void *v5; // esi
  int v6; // edx
  unsigned __int16 *v7; // edi
  int v8; // esi
  void **v9; // eax
  void *v10; // eax
  unsigned __int64 v12; // [esp+3Ah] [ebp-44h]
  const char *v13; // [esp+42h] [ebp-3Ch]
  int v14; // [esp+46h] [ebp-38h]
  char v15; // [esp+50h] [ebp-2Eh] BYREF
  char v16; // [esp+51h] [ebp-2Dh] BYREF
  int v17; // [esp+52h] [ebp-2Ch] BYREF
  void *v18; // [esp+56h] [ebp-28h] BYREF
  int v19; // [esp+5Ah] [ebp-24h] BYREF
  unsigned __int16 *v20; // [esp+5Eh] [ebp-20h] BYREF
  unsigned __int16 *v21; // [esp+62h] [ebp-1Ch] BYREF
  int v22; // [esp+66h] [ebp-18h] BYREF
  int v23; // [esp+6Ah] [ebp-14h] BYREF
  void *v24; // [esp+6Eh] [ebp-10h] BYREF
  void (__stdcall *v25)(LPVOID); // [esp+72h] [ebp-Ch] BYREF
  unsigned int v26[2]; // [esp+76h] [ebp-8h] BYREF
  void *retaddr; // [esp+82h] [ebp+4h]

  v17 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  v4 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int *))a4->QueryService)(
                 a4->QueryService,
                 a4,
                 &_GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
                 &_GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
                 &v17);
  v5 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      281,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v4,
      HIDWORD(v12),
      v13,
      v14);
    goto LABEL_39;
  }
  v22 = 0;
  v18 = 0;
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v17 + 12))(
                 *(_DWORD *)(*(_DWORD *)v17 + 12),
                 v17,
                 &v19);
  if ( (int)v5 < 0 )
  {
    v6 = 295;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      v6,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v5,
      HIDWORD(v12),
      v13,
      v14);
    goto LABEL_37;
  }
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned __int16 **))(*(_DWORD *)v17 + 16))(
                 *(_DWORD *)(*(_DWORD *)v17 + 16),
                 v17,
                 &v21);
  if ( (int)v5 < 0 )
  {
    v6 = 296;
    goto LABEL_19;
  }
  v7 = v21;
  v8 = v17;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v18);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)v8 + 20))(
                 *(_DWORD *)(*(_DWORD *)v8 + 20),
                 v8,
                 v9);
  if ( (int)v5 < 0 )
  {
    v6 = 298;
    goto LABEL_19;
  }
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v17 + 32))(
                 *(_DWORD *)(*(_DWORD *)v17 + 32),
                 v17,
                 v26);
  if ( (int)v5 < 0 )
  {
    v6 = 299;
    goto LABEL_19;
  }
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned __int16 **))(*(_DWORD *)v17 + 24))(
                 *(_DWORD *)(*(_DWORD *)v17 + 24),
                 v17,
                 &v20);
  if ( (int)v5 < 0 )
  {
    v6 = 300;
    goto LABEL_19;
  }
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v17 + 40))(
                 *(_DWORD *)(*(_DWORD *)v17 + 40),
                 v17,
                 &v23);
  if ( (int)v5 < 0 )
  {
    v6 = 301;
    goto LABEL_19;
  }
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v17 + 44))(
                 *(_DWORD *)(*(_DWORD *)v17 + 44),
                 v17,
                 &v15);
  if ( (int)v5 < 0 )
  {
    v6 = 302;
    goto LABEL_19;
  }
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v17 + 48))(
                 *(_DWORD *)(*(_DWORD *)v17 + 48),
                 v17,
                 &v16);
  if ( (int)v5 < 0 )
  {
    v6 = 303;
    goto LABEL_19;
  }
  if ( (v19 & 0x10003) != 0 || !v15 )
  {
    v5 = a2;
  }
  else
  {
    v5 = a2;
    if ( (v19 & 0x80000) != 0 )
      goto LABEL_37;
    if ( a2 == (void *)-2147024894 && v16 )
    {
      LODWORD(v12) = 1;
LABEL_35:
      v5 = (void *)LaunchStoreForError((int)lpString1, v20, v7, v26[0], (enum PackageOrigin)v26[1], v12, (bool)v13);
      goto LABEL_37;
    }
    if ( CompareStringOrdinal(lpString1, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2
      && a2 != (void *)-2147023636
      && a2 != (void *)-2144927149 )
    {
      if ( a2 == (void *)-2147009284 )
      {
        v10 = (void *)AttemptStoreRepairAsync();
        if ( (int)v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
            v10,
            HIDWORD(v12),
            v13,
            v14);
      }
      goto LABEL_37;
    }
    v5 = (void *)MaybeShowActivationErrorPopupIfCritical(a2, v7, lpString1, v23, &v22);
    if ( (int)v5 < 0 && ShouldLaunchStoreForError(SHIDWORD(v12)) )
    {
      LODWORD(v12) = 0;
      goto LABEL_35;
    }
  }
LABEL_37:
  if ( v18 )
  {
    v25 = CoTaskMemFree;
    v24 = v18;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v25, &v24);
  }
LABEL_39:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  return v5;
}
