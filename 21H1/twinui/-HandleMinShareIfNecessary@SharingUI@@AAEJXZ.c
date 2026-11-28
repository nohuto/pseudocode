/*
 * XREFs of ?HandleMinShareIfNecessary@SharingUI@@AAEJXZ @ 0x1037D41D
 * Callers:
 *     ?_SelectSharableItem@SharingUI@@AAEXK@Z @ 0x1037FB03 (-_SelectSharableItem@SharingUI@@AAEXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x101DCDFA (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x101F79B4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int_ea_101F79B4.c)
 *     ?CreateSharingActivationInfo@@YGJPBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPBUSHARABLE_ITEM_DESCRIPTOR@@PAUSHARING_ACTIVATION_INFO@@@Z @ 0x10368757 (-CreateSharingActivationInfo@@YGJPBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@.c)
 *     ?CreateInstance@CExtensionList@@SGJPBG0ABU_GUID@@PAPAX@Z @ 0x103DB20B (-CreateInstance@CExtensionList@@SGJPBG0ABU_GUID@@PAPAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YGJPAUIExtensionListItem@@PAPAG@Z @ 0x103DB562 (-GetAppIdForExtensionListItem@@YGJPAUIExtensionListItem@@PAPAG@Z.c)
 */

void *__thiscall SharingUI::HandleMinShareIfNecessary(SharingUI *this)
{
  int v1; // ebx
  void *v2; // eax
  void *Instance; // esi
  int v5; // edx
  int v6; // edi
  CEnumerableObjectCollection *v7; // edi
  int v8; // esi
  void *v9; // eax
  bool v10; // zf
  unsigned __int16 *StringRawBuffer; // esi
  unsigned __int16 *v12; // eax
  SharingUI *v13; // ebx
  int v14; // edx
  int v15; // edx
  unsigned int v16; // [esp+0h] [ebp-270h]
  unsigned __int16 *v17; // [esp+0h] [ebp-270h]
  const struct _GUID *v18; // [esp+0h] [ebp-270h]
  struct IExtensionListItem *v19; // [esp+0h] [ebp-270h]
  int *v20; // [esp+4h] [ebp-26Ch]
  unsigned int v21; // [esp+4h] [ebp-26Ch]
  char *v22; // [esp+4h] [ebp-26Ch]
  char *v23; // [esp+4h] [ebp-26Ch]
  int v24; // [esp+8h] [ebp-268h]
  _BYTE v25[36]; // [esp+Ch] [ebp-264h] BYREF
  SharingUI *v26; // [esp+30h] [ebp-240h]
  unsigned int v27; // [esp+34h] [ebp-23Ch] BYREF
  unsigned __int16 v28[2]; // [esp+38h] [ebp-238h] BYREF
  unsigned __int16 *v29; // [esp+3Ch] [ebp-234h] BYREF
  int v30; // [esp+40h] [ebp-230h]
  int v31; // [esp+44h] [ebp-22Ch]
  unsigned __int16 v32[2]; // [esp+48h] [ebp-228h] BYREF
  _DWORD **v33; // [esp+4Ch] [ebp-224h] BYREF
  CEnumerableObjectCollection *v34; // [esp+50h] [ebp-220h] BYREF
  HSTRING v35; // [esp+54h] [ebp-21Ch] BYREF
  int v36; // [esp+58h] [ebp-218h] BYREF
  int v37; // [esp+5Ch] [ebp-214h] BYREF
  HSTRING string; // [esp+60h] [ebp-210h] BYREF
  WCHAR pvData[260]; // [esp+64h] [ebp-20Ch] BYREF
  int retaddr; // [esp+274h] [ebp+4h]

  v26 = this;
  v1 = 0;
  *(_DWORD *)v28 = 0;
  if ( (SHRegGetBOOLWithREGSAM(
          (const WCHAR *)L"Software\\Microsoft\\SharePlatform",
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)&stru_10090BDC,
          0,
          v28,
          v16,
          v20) & 0x80000000) != 0
    || *(_DWORD *)v28 != 1 )
  {
    return 0;
  }
  pvData[0] = 0;
  v2 = (void *)SHRegGetStringEx(
                 (const WCHAR *)L"Software\\Microsoft\\SharePlatform",
                 HKEY_LOCAL_MACHINE,
                 (const WCHAR *)&stru_10090DBC,
                 2u,
                 pvData,
                 0x104u,
                 v17,
                 v21);
  Instance = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      755,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      v2,
      (unsigned int)v18,
      v22,
      v24);
    return Instance;
  }
  *(_DWORD *)v32 = 0;
  v33 = 0;
  v34 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v32);
  Instance = (void *)CExtensionList::CreateInstance(
                       (const unsigned __int16 *)&_GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                       v32,
                       v18,
                       (void **)v22);
  if ( (int)Instance < 0 )
  {
    v5 = 762;
    goto LABEL_10;
  }
  v6 = *(_DWORD *)v32;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v33);
  Instance = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, int, _DWORD, _DWORD ***))(*(_DWORD *)v6 + 12))(
                       *(_DWORD *)(*(_DWORD *)v6 + 12),
                       v6,
                       0,
                       0,
                       0,
                       50,
                       0,
                       &v33);
  if ( (int)Instance < 0 )
  {
    v5 = 763;
    goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v34);
  Instance = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, CEnumerableObjectCollection **))**v33)(
                       **v33,
                       v33,
                       &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                       &v34);
  if ( (int)Instance < 0 )
  {
    v5 = 764;
    goto LABEL_10;
  }
  Instance = (void *)(*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, unsigned int *))(*(_DWORD *)v34 + 12))(
                       *(_DWORD *)(*(_DWORD *)v34 + 12),
                       v34,
                       &v27);
  if ( (int)Instance < 0 )
  {
    v5 = 765;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      Instance,
      (unsigned int)v19,
      v23,
      v24);
LABEL_50:
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v34);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v33);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v32);
    return Instance;
  }
  if ( !v27 )
    goto LABEL_24;
  while ( 1 )
  {
    v7 = v34;
    v36 = 0;
    v37 = 0;
    string = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v36);
    Instance = (void *)(*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, int, GUID *, int *))(*(_DWORD *)v7 + 16))(
                         *(_DWORD *)(*(_DWORD *)v7 + 16),
                         v7,
                         v1,
                         &_GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                         &v36);
    if ( (int)Instance < 0 )
    {
      v15 = 774;
      goto LABEL_45;
    }
    v8 = v36;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v37);
    Instance = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v8 + 12))(
                         *(_DWORD *)(*(_DWORD *)v8 + 12),
                         v8,
                         &v37);
    if ( (int)Instance < 0 )
    {
      v15 = 775;
      goto LABEL_45;
    }
    Instance = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v37 + 32))(
                         *(_DWORD *)(*(_DWORD *)v37 + 32),
                         v37,
                         &string);
    if ( (int)Instance < 0 )
    {
      v15 = 776;
      goto LABEL_45;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
    v30 = -1;
    v31 = -1;
    Instance = (void *)GetAppIdForExtensionListItem(v19, (unsigned __int16 **)v23);
    if ( (int)Instance < 0 )
    {
      v15 = 777;
LABEL_45:
      wil::details::in1diag3::Return_Hr(
        v15,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        Instance,
        (unsigned int)v19,
        v23,
        v24);
      goto LABEL_46;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (const unsigned __int16 **)&v29,
           pvData,
           -1) == 2 )
      break;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
    if ( string )
      WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v37);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v36);
    if ( ++v1 >= v27 )
      goto LABEL_24;
  }
  v35 = 0;
  v9 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v37 + 24))(
                 *(_DWORD *)(*(_DWORD *)v37 + 24),
                 v37,
                 &v35);
  Instance = v9;
  if ( (int)v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      782,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      v9,
      (unsigned int)v19,
      v23,
      v24);
    if ( v35 )
      WindowsDeleteString(v35);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
    v10 = string == 0;
    goto LABEL_47;
  }
  memset(v25, 0, sizeof(v25));
  StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(v35, 0);
  v12 = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
  v13 = v26;
  Instance = (void *)CreateSharingActivationInfo(
                       0,
                       *((_DWORD *)v26 + 45),
                       v29,
                       v12,
                       StringRawBuffer,
                       0,
                       (unsigned __int16 **)v26 + 42,
                       (int)v25);
  if ( (int)Instance < 0 )
  {
    v14 = 786;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      v14,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      Instance,
      (unsigned int)v19,
      v23,
      v24);
    if ( v35 )
      WindowsDeleteString(v35);
LABEL_46:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
    v10 = string == 0;
LABEL_47:
    if ( !v10 )
      WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v37);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v36);
    goto LABEL_50;
  }
  Instance = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _BYTE *))(**((_DWORD **)v13 + 35) + 76))(
                       *(_DWORD *)(**((_DWORD **)v13 + 35) + 76),
                       *((_DWORD *)v13 + 35),
                       v25);
  if ( (int)Instance < 0 )
  {
    v14 = 787;
    goto LABEL_32;
  }
  if ( v35 )
    WindowsDeleteString(v35);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
  if ( string )
    WindowsDeleteString(string);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v37);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v36);
LABEL_24:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v34);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v33);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v32);
  return 0;
}
