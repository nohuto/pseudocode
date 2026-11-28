/*
 * XREFs of ?MakeDssTokenFromPath@ClickNoteCommon@@SGJPBGAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x103FDAC9
 * Callers:
 *     ?GetScreenShotToken@ClickNote@@UAGJPAPAG@Z @ 0x103509C0 (-GetScreenShotToken@ClickNote@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAVStorageFile@Storage@Windows@@@23@@@YGJPAU?$IAsyncOperation@PAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x103FC9F4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PAVStorageFile@Storage@Windows@@@Foundat.c)
 */

void *__fastcall ClickNoteCommon::MakeDssTokenFromPath(const WCHAR *a1, _DWORD *a2)
{
  void *ActivationFactory; // esi
  int v4; // edi
  int v5; // eax
  void *v6; // eax
  _DWORD **v7; // edi
  int v8; // ecx
  int v9; // esi
  void *v10; // eax
  int v11; // edi
  int v12; // edx
  unsigned __int16 *StringRawBuffer; // eax
  const unsigned __int16 *v15; // [esp+0h] [ebp-80h]
  unsigned int v16; // [esp+0h] [ebp-80h]
  unsigned __int16 **v17; // [esp+4h] [ebp-7Ch]
  const char *v18; // [esp+4h] [ebp-7Ch]
  int v19; // [esp+8h] [ebp-78h]
  const unsigned __int16 *v20; // [esp+10h] [ebp-70h] BYREF
  int v21; // [esp+14h] [ebp-6Ch] BYREF
  _DWORD **v22; // [esp+18h] [ebp-68h] BYREF
  int v23; // [esp+1Ch] [ebp-64h] BYREF
  int v24; // [esp+20h] [ebp-60h] BYREF
  HSTRING string; // [esp+24h] [ebp-5Ch] BYREF
  HSTRING_HEADER v26; // [esp+28h] [ebp-58h] BYREF
  int v27; // [esp+3Ch] [ebp-44h]
  HSTRING_HEADER v28; // [esp+40h] [ebp-40h] BYREF
  int v29; // [esp+54h] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+58h] [ebp-28h] BYREF
  int v31; // [esp+6Ch] [ebp-14h]
  int v32; // [esp+7Ch] [ebp-4h]
  int retaddr; // [esp+84h] [ebp+4h]

  v20 = (const unsigned __int16 *)a1;
  v21 = 0;
  v32 = 0;
  v31 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Storage.StorageFile",
    0x1Cu,
    0x1Bu);
  LOBYTE(v32) = 1;
  ActivationFactory = (void *)RoGetActivationFactory(v31, &_GUID_5984c710_daf2_43c8_8bb4_a4d3eacfd03f, &v21);
  LOBYTE(v32) = 0;
  v31 = 0;
  if ( (int)ActivationFactory >= 0 )
  {
    v22 = 0;
    LOBYTE(v32) = 2;
    v4 = v21;
    v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (PCWSTR *)&v20, v20, v15, v17);
    LOBYTE(v32) = 3;
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD ***))(*(_DWORD *)v4 + 24))(
                   *(_DWORD *)(*(_DWORD *)v4 + 24),
                   v4,
                   *(_DWORD *)(v5 + 20),
                   &v22);
    ActivationFactory = v6;
    LOBYTE(v32) = 2;
    v27 = 0;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        216,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        v6,
        v16,
        v18,
        v19);
LABEL_19:
      LOBYTE(v32) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
      goto LABEL_20;
    }
    v23 = 0;
    LOBYTE(v32) = 4;
    v7 = v22;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
    ActivationFactory = (void *)WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
                                  v7,
                                  v8);
    if ( (int)ActivationFactory < 0
      || (ActivationFactory = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int *))(*v7)[8])((*v7)[8], v7, &v23),
          (int)ActivationFactory < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        218,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        ActivationFactory,
        v16,
        v18,
        v19);
      goto LABEL_18;
    }
    v24 = 0;
    LOBYTE(v32) = 5;
    v29 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v28,
      L"Windows.ApplicationModel.DataTransfer.SharedStorageAccessManager",
      0x41u,
      0x40u);
    LOBYTE(v32) = 6;
    v9 = v29;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
    v10 = (void *)RoGetActivationFactory(v9, &_GUID_c6132ada_34b1_4849_bd5f_d09fee3158c5, &v24);
    ActivationFactory = v10;
    LOBYTE(v32) = 5;
    v29 = 0;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        224,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        v10,
        v16,
        v18,
        v19);
LABEL_16:
      LOBYTE(v32) = 4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
LABEL_18:
      LOBYTE(v32) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
      goto LABEL_19;
    }
    string = 0;
    LOBYTE(v32) = 7;
    v11 = v24;
    WindowsDeleteString(0);
    string = 0;
    ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, int, HSTRING *))(*(_DWORD *)v11 + 24))(
                                  *(_DWORD *)(*(_DWORD *)v11 + 24),
                                  v11,
                                  v23,
                                  &string);
    if ( (int)ActivationFactory >= 0 )
    {
      StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
      ActivationFactory = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                    a2,
                                    StringRawBuffer,
                                    0xFFFFFFFF);
      if ( (int)ActivationFactory >= 0 )
      {
        ActivationFactory = 0;
        goto LABEL_15;
      }
      v12 = 228;
    }
    else
    {
      v12 = 226;
    }
    wil::details::in1diag3::Return_Hr(
      v12,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
      ActivationFactory,
      v16,
      v18,
      v19);
LABEL_15:
    LOBYTE(v32) = 5;
    WindowsDeleteString(string);
    string = 0;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    212,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
    ActivationFactory,
    (unsigned int)v15,
    (const char *)v17,
    v19);
LABEL_20:
  v32 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  return ActivationFactory;
}
