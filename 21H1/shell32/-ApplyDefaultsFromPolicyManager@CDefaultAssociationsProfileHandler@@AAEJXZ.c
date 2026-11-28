/*
 * XREFs of ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AAEJXZ @ 0x69BD71C6
 * Callers:
 *     ??R_lambda_69af38e20a44344caa57bd614c21e182_@@QBEJXZ @ 0x69997D2E (--R_lambda_69af38e20a44344caa57bd614c21e182_@@QBEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x699252C8 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AAEJPAPAUHSTRING__@@@Z @ 0x69968C95 (-GetMDMPolicy@CDefaultAssociationsProfileHandler@@AAEJPAPAUHSTRING__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     _SHCreateMemoryStream@12 @ 0x69AF5E9F (_SHCreateMemoryStream@12.c)
 *     ?ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69BD6C73 (-ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

int __thiscall CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager(
        CDefaultAssociationsProfileHandler *this)
{
  CDefaultAssociationsProfileHandler *v1; // ecx
  int v2; // esi
  void *ActivationFactory; // eax
  int v4; // edi
  int v5; // esi
  void *v6; // eax
  void *v7; // esi
  int (__thiscall *v8)(_DWORD, void *, void *, void **); // edi
  void *v9; // eax
  BYTE *v10; // esi
  void *v11; // ecx
  void *v12; // ecx
  SIZE_T v14; // [esp-4h] [ebp-A0h]
  unsigned int v15; // [esp+0h] [ebp-9Ch]
  const char *v16; // [esp+4h] [ebp-98h]
  int v17; // [esp+8h] [ebp-94h]
  HSTRING_HEADER v18; // [esp+10h] [ebp-8Ch] BYREF
  int v19; // [esp+24h] [ebp-78h]
  HSTRING_HEADER hstringHeader; // [esp+28h] [ebp-74h] BYREF
  int v21; // [esp+3Ch] [ebp-60h]
  void (__stdcall *v22)(LPVOID); // [esp+40h] [ebp-5Ch] BYREF
  void (__stdcall *v23)(LPVOID); // [esp+44h] [ebp-58h] BYREF
  BYTE *v24; // [esp+48h] [ebp-54h] BYREF
  BYTE *v25; // [esp+4Ch] [ebp-50h] BYREF
  UINT cb; // [esp+50h] [ebp-4Ch] BYREF
  void **cb_4; // [esp+54h] [ebp-48h] BYREF
  _BYTE v28[12]; // [esp+5Ch] [ebp-40h] BYREF
  int v29; // [esp+68h] [ebp-34h]
  BYTE *v30; // [esp+70h] [ebp-2Ch]
  void *v31; // [esp+74h] [ebp-28h] BYREF
  void *v32; // [esp+78h] [ebp-24h] BYREF
  void *v33; // [esp+7Ch] [ebp-20h] BYREF
  int v34; // [esp+80h] [ebp-1Ch] BYREF
  HSTRING string; // [esp+84h] [ebp-18h] BYREF
  void *v36; // [esp+88h] [ebp-14h] BYREF
  int v37; // [esp+98h] [ebp-4h]

  cb_4 = &wil::details::ThreadFailureCallbackFn<_lambda_f434f7774d83ad819662eb801766eef3_>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v28,
    (struct wil::details::IFailureCallback *)&cb_4,
    0,
    1);
  v37 = 1;
  string = 0;
  WindowsDeleteString(0);
  string = 0;
  if ( CDefaultAssociationsProfileHandler::GetMDMPolicy(v1, &string) >= 0 && string )
  {
    v31 = 0;
    LOBYTE(v37) = 2;
    v21 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Security.Cryptography.CryptographicBuffer",
      0x32u,
      0x31u);
    v2 = v21;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v31);
    ActivationFactory = (void *)RoGetActivationFactory(v2, &_GUID_320b7e22_3cb0_4cdf_8663_1d28910065eb, &v31);
    v4 = (int)ActivationFactory;
    if ( (int)ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        ActivationFactory,
        HIDWORD(v14),
        v16,
        v17);
LABEL_25:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v31);
      goto LABEL_30;
    }
    v36 = 0;
    LOBYTE(v37) = 3;
    v4 = (*(int (__thiscall **)(_DWORD, void *, HSTRING, void **))(*(_DWORD *)v31 + 52))(
           *(_DWORD *)(*(_DWORD *)v31 + 52),
           v31,
           string,
           &v36);
    if ( v4 < 0
      || (v4 = (*(int (__thiscall **)(_DWORD, void *, UINT *))(*(_DWORD *)v36 + 28))(
                 *(_DWORD *)(*(_DWORD *)v36 + 28),
                 v36,
                 &cb),
          v4 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (void *)v4,
        HIDWORD(v14),
        v16,
        v17);
      goto LABEL_23;
    }
    v32 = 0;
    v19 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v18,
      L"Windows.Storage.Streams.DataReader",
      0x23u,
      0x22u);
    v5 = v19;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v32);
    v6 = (void *)RoGetActivationFactory(v5, &_GUID_11fcbfc8_f93a_471b_b121_f379e349313c, &v32);
    v4 = (int)v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v6,
        HIDWORD(v14),
        v16,
        v17);
LABEL_22:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v32);
LABEL_23:
      LOBYTE(v37) = 2;
      v11 = v36;
      if ( v36 )
      {
        v36 = 0;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      }
      goto LABEL_25;
    }
    v33 = 0;
    LOBYTE(v37) = 5;
    v7 = v32;
    v8 = *(int (__thiscall **)(_DWORD, void *, void *, void **))(*(_DWORD *)v32 + 24);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v33);
    v9 = (void *)v8(v8, v7, v36, &v33);
    v4 = (int)v9;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v9,
        HIDWORD(v14),
        v16,
        v17);
LABEL_21:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v33);
      goto LABEL_22;
    }
    LODWORD(v14) = cb;
    v10 = (BYTE *)CoTaskMemAlloc(v14);
    v30 = v10;
    LOBYTE(v37) = 6;
    if ( !v10 )
    {
      v4 = -2147024882;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (void *)v4,
        v15,
        v16,
        v17);
      goto LABEL_19;
    }
    v4 = (*(int (__thiscall **)(_DWORD, void *, UINT, BYTE *))(*(_DWORD *)v33 + 56))(
           *(_DWORD *)(*(_DWORD *)v33 + 56),
           v33,
           cb,
           v10);
    if ( v4 < 0 )
      goto LABEL_15;
    v34 = 0;
    LOBYTE(v37) = 7;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v34);
    v4 = SHCreateMemoryStream(v10, cb, (IStream **)&v34);
    if ( v4 < 0 || (v4 = (int)ApplyDefaultAssociationsXml(v34, 0, 0), v4 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (void *)v4,
        v15,
        v16,
        v17);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v34);
LABEL_19:
      LOBYTE(v37) = 5;
      if ( v30 )
      {
        v25 = v30;
        v23 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v23, &v25);
      }
      goto LABEL_21;
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v34);
    LOBYTE(v37) = 5;
    v24 = v10;
    v22 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v22, &v24);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v33);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v32);
    LOBYTE(v37) = 2;
    v12 = v36;
    if ( v36 )
    {
      v36 = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v31);
  }
  v4 = 0;
LABEL_30:
  WindowsDeleteString(string);
  string = 0;
  if ( v29 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v28);
  return v4;
}
