/*
 * XREFs of ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YGJPBGPAPAG11@Z @ 0x69C38F84
 * Callers:
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3A29D (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG0W4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QAEXPBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3B1F5 (-TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QAEXPBGW4PINNEDLISTMODIFYCALLER@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??$ActivateInstance@UITileQueryFilter@Tiles@Internal@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUITileQueryFilter@Tiles@Internal@1@@Z @ 0x69A0E9BB (--$ActivateInstance@UITileQueryFilter@Tiles@Internal@Windows@@@Foundation@Windows@@YGJPAUHSTRING.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ??1HString@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x69A3737E (--1HString@Wrappers@WRL@Microsoft@@QAE@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PAGU?$function_deleter@P6GPAXPAX@Z$1?LocalFree@@YGPAX0@Z@wil@@@wistd@@QAE@XZ @ 0x69C2CDEE (--1-$unique_ptr@$$BY0A@PAGU-$function_deleter@P6GPAXPAX@Z$1-LocalFree@@YGPAX0@Z@wil@@@wistd@@QAE.c)
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YGJPBGPAPAG1@Z @ 0x69C38900 (-GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@Y.c)
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YG_NPBG@Z @ 0x69C39B01 (-IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YG_NPBG@Z.c)
 */

int __userpurge TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments@<eax>(
        char **a1@<edx>,
        const wchar_t *a2@<ecx>,
        TaskbarTelemetryHelper *this,
        unsigned __int16 *a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6,
        unsigned __int16 **a7)
{
  char *v8; // ebx
  SecondaryTileIdentifierHelpers *v9; // esi
  char **v10; // eax
  void *AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier; // eax
  int v12; // esi
  int v13; // esi
  void *ActivationFactory; // eax
  void *v15; // esi
  int (__thiscall *v16)(_DWORD, void *, _DWORD, void **); // edi
  void *v17; // eax
  int v18; // esi
  void *v19; // eax
  void *v20; // esi
  int (__thiscall *v21)(_DWORD, void *, PVOID); // edi
  HSTRING_HEADER *v22; // eax
  void *v23; // eax
  void *v24; // esi
  int (__thiscall *v25)(_DWORD, void *, void **); // edi
  void *v26; // eax
  void *v27; // esi
  int (__thiscall *v28)(_DWORD, void *, PVOID); // edi
  HSTRING_HEADER *v29; // eax
  void *v30; // esi
  int (__thiscall *v31)(_DWORD, void *, _DWORD, _DWORD, void *, void **); // edi
  void *v32; // eax
  void *v33; // esi
  int (__thiscall *v34)(_DWORD, void *, _DWORD, void **); // edi
  void *v35; // eax
  void *v36; // esi
  int (__thiscall *v37)(_DWORD, void *, GUID *, void **); // edi
  void *v38; // eax
  void *v39; // esi
  int (__thiscall *v40)(_DWORD, void *, HSTRING *); // edi
  void *v41; // eax
  char *v42; // esi
  char *v43; // edi
  const WCHAR *StringRawBuffer; // eax
  LPWSTR *v45; // eax
  int v46; // ecx
  const unsigned __int16 **v47; // ebx
  int v48; // eax
  void *v49; // eax
  const unsigned __int16 *v50; // ecx
  wchar_t *v52; // edx
  const wchar_t *v53; // esi
  wchar_t *v54; // eax
  int v55; // eax
  SecondaryTileIdentifierHelpers *v57; // [esp+0h] [ebp-F0h]
  const unsigned __int16 *v58; // [esp+0h] [ebp-F0h]
  unsigned int v59; // [esp+0h] [ebp-F0h]
  const unsigned __int16 *v60; // [esp+4h] [ebp-ECh]
  unsigned __int16 **v61; // [esp+4h] [ebp-ECh]
  const char *v62; // [esp+4h] [ebp-ECh]
  unsigned __int16 **v63; // [esp+8h] [ebp-E8h]
  int v64; // [esp+8h] [ebp-E8h]
  HSTRING_HEADER v65; // [esp+14h] [ebp-DCh] BYREF
  HSTRING_HEADER v66; // [esp+2Ch] [ebp-C4h] BYREF
  int v67; // [esp+40h] [ebp-B0h]
  HSTRING_HEADER v68; // [esp+44h] [ebp-ACh] BYREF
  int v69; // [esp+58h] [ebp-98h]
  HSTRING_HEADER hstringHeader; // [esp+5Ch] [ebp-94h] BYREF
  int v71; // [esp+70h] [ebp-80h]
  TaskbarTelemetryHelper *v72; // [esp+74h] [ebp-7Ch]
  char **v73; // [esp+78h] [ebp-78h]
  const WCHAR *v74; // [esp+7Ch] [ebp-74h] BYREF
  unsigned __int16 *v75; // [esp+80h] [ebp-70h]
  int v76; // [esp+84h] [ebp-6Ch] BYREF
  unsigned int v77; // [esp+88h] [ebp-68h] BYREF
  const WCHAR *v78; // [esp+8Ch] [ebp-64h] BYREF
  const WCHAR *v79; // [esp+90h] [ebp-60h] BYREF
  char *v80; // [esp+94h] [ebp-5Ch] BYREF
  int v81; // [esp+98h] [ebp-58h]
  int v82; // [esp+9Ch] [ebp-54h]
  char *v83; // [esp+A0h] [ebp-50h] BYREF
  int v84; // [esp+A4h] [ebp-4Ch]
  int v85; // [esp+A8h] [ebp-48h]
  char *v86; // [esp+ACh] [ebp-44h] BYREF
  int v87; // [esp+B0h] [ebp-40h]
  int v88; // [esp+B4h] [ebp-3Ch]
  LPWSTR *v89; // [esp+B8h] [ebp-38h] BYREF
  int pNumArgs; // [esp+BCh] [ebp-34h] BYREF
  HSTRING string; // [esp+C0h] [ebp-30h] BYREF
  void *v92; // [esp+C4h] [ebp-2Ch] BYREF
  void *v93; // [esp+C8h] [ebp-28h] BYREF
  void *v94; // [esp+CCh] [ebp-24h] BYREF
  void *v95; // [esp+D0h] [ebp-20h] BYREF
  void *v96; // [esp+D4h] [ebp-1Ch] BYREF
  void *v97; // [esp+D8h] [ebp-18h] BYREF
  void *v98; // [esp+DCh] [ebp-14h] BYREF

  v73 = a1;
  v8 = 0;
  *a1 = 0;
  v72 = this;
  *(_DWORD *)this = 0;
  v75 = a4;
  *(_DWORD *)a4 = 0;
  if ( !a2 || !SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(v57, v60) )
    return -2147023727;
  v78 = 0;
  v79 = 0;
  v9 = (SecondaryTileIdentifierHelpers *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v79);
  v10 = (char **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v78);
  AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier = (void *)SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
                                                                         v10,
                                                                         a2,
                                                                         v9,
                                                                         v58,
                                                                         v61,
                                                                         v63);
  v12 = (int)AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier;
  if ( (int)AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"Shell\\inc\\TaskbarTelemetryHelper.h",
      AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier,
      v59,
      v62,
      v64);
    goto LABEL_62;
  }
  v97 = 0;
  v71 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileStore",
    0x21u,
    0x20u);
  v13 = v71;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v97);
  ActivationFactory = (void *)RoGetActivationFactory(v13, &_GUID_3a1f4546_cb54_4968_a3f8_fa93f2fe6b40, &v97);
  v12 = (int)ActivationFactory;
  if ( (int)ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"Shell\\inc\\TaskbarTelemetryHelper.h",
      ActivationFactory,
      v59,
      v62,
      v64);
    goto LABEL_7;
  }
  v15 = v97;
  v96 = 0;
  v16 = *(int (__thiscall **)(_DWORD, void *, _DWORD, void **))(*(_DWORD *)v97 + 24);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v96);
  v17 = (void *)v16(v16, v15, 0, &v96);
  v12 = (int)v17;
  if ( (int)v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"Shell\\inc\\TaskbarTelemetryHelper.h",
      v17,
      v59,
      v62,
      v64);
    goto LABEL_10;
  }
  v98 = 0;
  v69 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v68,
    L"Windows.Internal.Tiles.TileQueryFilter",
    0x27u,
    0x26u);
  v18 = v69;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v98);
  v19 = (void *)Windows::Foundation::ActivateInstance<Windows::Internal::Tiles::ITileQueryFilter>(v18, &v98);
  v12 = (int)v19;
  if ( (int)v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"Shell\\inc\\TaskbarTelemetryHelper.h",
      v19,
      v59,
      v62,
      v64);
    goto LABEL_13;
  }
  v20 = v98;
  v21 = *(int (__thiscall **)(_DWORD, void *, PVOID))(*(_DWORD *)v98 + 44);
  v76 = (int)v78;
  v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v65, (const WCHAR **)&v76, (int)v75);
  v23 = (void *)v21(v21, v20, v22[1].Reserved.Reserved1);
  v12 = (int)v23;
  if ( (int)v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"Shell\\inc\\TaskbarTelemetryHelper.h",
      v23,
      v59,
      v62,
      v64);
    goto LABEL_13;
  }
  v24 = v98;
  v95 = 0;
  v25 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v98 + 24);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v95);
  v26 = (void *)v25(v25, v24, &v95);
  v12 = (int)v26;
  if ( (int)v26 < 0 )
    goto LABEL_17;
  v26 = (void *)(*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v95 + 52))(
                  *(_DWORD *)(*(_DWORD *)v95 + 52),
                  v95,
                  1);
  v12 = (int)v26;
  if ( (int)v26 < 0
    || (v27 = v98,
        v28 = *(int (__thiscall **)(_DWORD, void *, PVOID))(*(_DWORD *)v98 + 52),
        v74 = v79,
        v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v66, &v74, (int)v75),
        v26 = (void *)v28(v28, v27, v29[1].Reserved.Reserved1),
        v12 = (int)v26,
        v67 = 0,
        (int)v26 < 0) )
  {
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"Shell\\inc\\TaskbarTelemetryHelper.h",
      v26,
      v59,
      v62,
      v64);
    goto LABEL_18;
  }
  v30 = v96;
  v94 = 0;
  v31 = *(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, void *, void **))(*(_DWORD *)v96 + 28);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v94);
  v32 = (void *)v31(v31, v30, 0, 0, v98, &v94);
  v12 = (int)v32;
  if ( (int)v32 < 0
    || (v32 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v94 + 28))(
                        *(_DWORD *)(*(_DWORD *)v94 + 28),
                        v94,
                        &v77),
        v12 = (int)v32,
        (int)v32 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"Shell\\inc\\TaskbarTelemetryHelper.h",
      v32,
      v59,
      v62,
      v64);
    goto LABEL_23;
  }
  if ( v77 != 1 )
  {
    v12 = -2147024883;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"Shell\\inc\\TaskbarTelemetryHelper.h",
      (void *)0x8007000D,
      v59,
      v62,
      v64);
    goto LABEL_23;
  }
  v33 = v94;
  v93 = 0;
  v34 = *(int (__thiscall **)(_DWORD, void *, _DWORD, void **))(*(_DWORD *)v94 + 24);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v93);
  v35 = (void *)v34(v34, v33, 0, &v93);
  v12 = (int)v35;
  if ( (int)v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"Shell\\inc\\TaskbarTelemetryHelper.h",
      v35,
      v59,
      v62,
      v64);
    goto LABEL_29;
  }
  v36 = v93;
  v92 = 0;
  v37 = **(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v93;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v92);
  v38 = (void *)v37(v37, v36, &_GUID_d5eea516_5cff_4341_9540_5246cd4352c8, &v92);
  v12 = (int)v38;
  if ( (int)v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"Shell\\inc\\TaskbarTelemetryHelper.h",
      v38,
      v59,
      v62,
      v64);
    goto LABEL_32;
  }
  v39 = v92;
  v40 = *(int (__thiscall **)(_DWORD, void *, HSTRING *))(*(_DWORD *)v92 + 32);
  WindowsDeleteString(0);
  string = 0;
  v41 = (void *)v40(v40, v39, &string);
  v12 = (int)v41;
  if ( (int)v41 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"Shell\\inc\\TaskbarTelemetryHelper.h",
      v41,
      v59,
      v62,
      v64);
    goto LABEL_35;
  }
  v81 = 0;
  v42 = 0;
  v82 = 0;
  v43 = 0;
  v80 = 0;
  v86 = 0;
  v87 = 0;
  v88 = 0;
  v83 = 0;
  v84 = 0;
  v85 = 0;
  pNumArgs = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
  v45 = CommandLineToArgvW(StringRawBuffer, &pNumArgs);
  v89 = v45;
  if ( !v45 || (v46 = pNumArgs, pNumArgs <= 0) )
  {
LABEL_61:
    v80 = 0;
    v82 = 0;
    v81 = 0;
    *v73 = v42;
    v86 = 0;
    v88 = 0;
    v87 = 0;
    *(_DWORD *)v72 = v43;
    v83 = 0;
    v85 = 0;
    v84 = 0;
    *(_DWORD *)v75 = v8;
    wistd::unique_ptr<unsigned short * [0],wil::function_deleter<void * (__stdcall *)(void *),&void * LocalFree(void *)>>::~unique_ptr<unsigned short * [0],wil::function_deleter<void * (__stdcall *)(void *),&void * LocalFree(void *)>>((HLOCAL *)&v89);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)&v83);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)&v86);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)&v80);
    Microsoft::WRL::Wrappers::HString::~HString(&string);
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v92);
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v93);
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v94);
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v95);
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v98);
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v96);
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v97);
    v12 = 0;
    goto LABEL_62;
  }
  v76 = 1;
  v47 = (const unsigned __int16 **)(v45 + 2);
  while ( 1 )
  {
    v48 = wcscmp(*(v47 - 2), L"-url");
    if ( v48 )
      v48 = v48 < 0 ? -1 : 1;
    if ( v48 )
      break;
    if ( v76 + 1 < v46 )
    {
      v49 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      &v80,
                      *v47,
                      0xFFFFFFFF);
      v12 = (int)v49;
      if ( (int)v49 < 0 )
        goto LABEL_63;
      v50 = *v47;
      while ( *v50++ )
        ;
      if ( (unsigned int)(v50 - (*v47 + 1)) > 1 )
      {
        v52 = _wcsstr(*v47, L"msSrc=");
        if ( v52 )
        {
          v53 = &v52[wcslen(L"msSrc=")];
          v54 = _wcsstr(v53, asc_69855434);
          if ( v54 )
          {
            v49 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                            &v86,
                            v53,
                            v54 - v53);
            v12 = (int)v49;
            if ( (int)v49 < 0 )
              goto LABEL_63;
          }
          else
          {
            v49 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                            &v86,
                            v53,
                            0xFFFFFFFF);
            v12 = (int)v49;
            if ( (int)v49 < 0 )
              goto LABEL_63;
          }
        }
      }
LABEL_58:
      v46 = pNumArgs;
    }
LABEL_59:
    ++v47;
    if ( v76++ >= v46 )
    {
      v42 = v80;
      v43 = v86;
      v8 = v83;
      goto LABEL_61;
    }
  }
  v55 = wcscmp(*(v47 - 2), L"-tbPinSource");
  if ( v55 )
    v55 = v55 < 0 ? -1 : 1;
  if ( v55 || v76 >= v46 )
    goto LABEL_59;
  v49 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &v83,
                  *(v47 - 1),
                  0xFFFFFFFF);
  v12 = (int)v49;
  if ( (int)v49 >= 0 )
    goto LABEL_58;
LABEL_63:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"Shell\\inc\\TaskbarTelemetryHelper.h",
    v49,
    v59,
    v62,
    v64);
  wistd::unique_ptr<unsigned short * [0],wil::function_deleter<void * (__stdcall *)(void *),&void * LocalFree(void *)>>::~unique_ptr<unsigned short * [0],wil::function_deleter<void * (__stdcall *)(void *),&void * LocalFree(void *)>>((HLOCAL *)&v89);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)&v83);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)&v86);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)&v80);
LABEL_35:
  Microsoft::WRL::Wrappers::HString::~HString(&string);
LABEL_32:
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v92);
LABEL_29:
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v93);
LABEL_23:
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v94);
LABEL_18:
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v95);
LABEL_13:
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v98);
LABEL_10:
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v96);
LABEL_7:
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v97);
LABEL_62:
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)&v79);
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)&v78);
  return v12;
}
