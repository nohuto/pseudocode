/*
 * XREFs of ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x1803933C8
 * Callers:
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x18039688C (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180069310 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180086B84 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA8F1 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18018220C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801A6FB8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x180377BBC (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18040AE44 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x18040B4D4 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall SharingUI::HandleMinShareIfNecessary(SharingUI *this)
{
  LSTATUS v2; // eax
  unsigned __int32 v3; // ebx
  int v5; // eax
  __int64 v6; // rdx
  void *v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // rax
  int AppIdForExtensionListItem; // eax
  struct IExtensionListItem *v11; // rbx
  struct IExtensionListItem *v12; // rcx
  int SharingActivationInfo; // eax
  __int64 v14; // rdx
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v16; // rax
  struct IExtensionListItem *v17; // rcx
  __int64 v18; // rdx
  struct IExtensionListItem *v19; // rcx
  struct IExtensionListItem *v20; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B8h] BYREF
  int v22[2]; // [rsp+58h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING v24; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v25; // [rsp+70h] [rbp-98h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-90h] BYREF
  void *v27; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 *v28; // [rsp+88h] [rbp-80h] BYREF
  __int64 v29; // [rsp+90h] [rbp-78h]
  __int64 v30; // [rsp+98h] [rbp-70h]
  _BYTE v31[80]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v32[264]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+330h] [rbp+228h]

  v22[0] = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\SharePlatform",
              (const WCHAR *)L"EnableMinShare",
              0,
              v22) < 0
    || v22[0] != 1 )
  {
    return 0LL;
  }
  v32[0] = 0;
  v2 = SHRegGetStringEx(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"Software\\Microsoft\\SharePlatform",
         (const WCHAR *)L"PreferredTarget",
         2u,
         v32,
         0x104u);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F3,
      (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v27 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  v5 = CExtensionList::CreateInstance(L"Windows.ShareTarget", 0LL, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &v27);
  v3 = v5;
  if ( v5 < 0 )
  {
    v6 = 762LL;
    goto LABEL_10;
  }
  v7 = v27;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, int, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v7 + 24LL))(
         v7,
         0LL,
         0LL,
         0LL,
         50,
         0LL,
         &v26);
  v3 = v5;
  if ( v5 < 0 )
  {
    v6 = 763LL;
    goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v25);
  v5 = (**v26)(v26, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (__int64 *)&v25);
  v3 = v5;
  if ( v5 < 0 )
  {
    v6 = 764LL;
    goto LABEL_10;
  }
  v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v25 + 24))(v25, v22);
  v3 = v5;
  if ( v5 < 0 )
  {
    v6 = 765LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)(unsigned int)v5);
LABEL_51:
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    return v3;
  }
  v8 = 0;
  if ( !v22[0] )
    goto LABEL_26;
  while ( 1 )
  {
    v20 = 0LL;
    v21 = 0LL;
    string = 0LL;
    v9 = *v25;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    AppIdForExtensionListItem = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, struct IExtensionListItem **))(v9 + 32))(
                                  v25,
                                  v8,
                                  &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                                  &v20);
    v3 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v18 = 774LL;
      goto LABEL_46;
    }
    v11 = v20;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    AppIdForExtensionListItem = (*(__int64 (__fastcall **)(struct IExtensionListItem *, __int64 *))(*(_QWORD *)v11 + 24LL))(
                                  v11,
                                  &v21);
    v3 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v18 = 775LL;
      goto LABEL_46;
    }
    AppIdForExtensionListItem = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 64LL))(v21, &string);
    v3 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v18 = 776LL;
      goto LABEL_46;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    v29 = -1LL;
    v30 = -1LL;
    AppIdForExtensionListItem = GetAppIdForExtensionListItem(v20, &v28);
    v3 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v18 = 777LL;
LABEL_46:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)AppIdForExtensionListItem);
      goto LABEL_47;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (const WCHAR **)&v28,
           (const WCHAR *)v32,
           -1) == 2 )
      break;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    if ( string )
      WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v12 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(struct IExtensionListItem *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( ++v8 >= v22[0] )
      goto LABEL_26;
  }
  v24 = 0LL;
  SharingActivationInfo = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 48LL))(v21, &v24);
  v3 = SharingActivationInfo;
  if ( SharingActivationInfo < 0 )
  {
    v14 = 782LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)(unsigned int)SharingActivationInfo);
    if ( v24 )
      WindowsDeleteString(v24);
LABEL_47:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    if ( string )
      WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v19 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(struct IExtensionListItem *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    goto LABEL_51;
  }
  memset_0(v31, 0, 0x48uLL);
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v24, 0LL);
  v16 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  SharingActivationInfo = CreateSharingActivationInfo(
                            0LL,
                            *((_DWORD *)this + 74),
                            v28,
                            v16,
                            StringRawBuffer,
                            0,
                            (const unsigned __int16 **)this + 34,
                            (struct SHARING_ACTIVATION_INFO *)v31);
  v3 = SharingActivationInfo;
  if ( SharingActivationInfo < 0 )
  {
    v14 = 786LL;
    goto LABEL_30;
  }
  SharingActivationInfo = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 27) + 152LL))(
                            *((_QWORD *)this + 27),
                            v31);
  v3 = SharingActivationInfo;
  if ( SharingActivationInfo < 0 )
  {
    v14 = 787LL;
    goto LABEL_30;
  }
  if ( v24 )
    WindowsDeleteString(v24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
  if ( string )
    WindowsDeleteString(string);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v17 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(struct IExtensionListItem *))(*(_QWORD *)v17 + 16LL))(v17);
  }
LABEL_26:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  return 0LL;
}
