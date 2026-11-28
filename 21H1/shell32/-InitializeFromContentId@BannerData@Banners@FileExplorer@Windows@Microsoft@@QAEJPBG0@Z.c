/*
 * XREFs of ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJPBG0@Z @ 0x69D0A03D
 * Callers:
 *     ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJPBG00@Z @ 0x69D09F50 (-Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJPBG00@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x6996C891 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1?DeleteObject@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHBITMAP__@@XZ @ 0x699901E8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1-DeleteObject@.c)
 *     ?SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJPBG@Z @ 0x699A6DC4 (-SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJPBG@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ??1HString@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x69A3737E (--1HString@Wrappers@WRL@Microsoft@@QAE@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$WaitForCompletion@PAU?$IAsyncOperation@PAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YGJPAU?$IAsyncOperation@PAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPA_N@Z @ 0x69D086CE (--$WaitForCompletion@PAU-$IAsyncOperation@PAVTargetedContentContainer@TargetedContent@Services@W.c)
 *     ?AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJPBG0@Z @ 0x69D093B1 (-AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJPBG0@Z.c)
 *     ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJPAUITargetedContentValue@TargetedContent@Services@4@PAPAUHBITMAP__@@@Z @ 0x69D09A96 (-GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJPAUIT.c)
 */

int __thiscall Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId(
        char **this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  int v4; // esi
  void *ActivationFactory; // eax
  int HBitmapFromTargetedContentValue; // esi
  void *v7; // esi
  int (__thiscall *v8)(_DWORD, void *, PVOID, void **); // edi
  HSTRING_HEADER *v9; // eax
  void *v10; // eax
  void *v11; // edi
  int v12; // ecx
  void *v13; // esi
  int (__thiscall *v14)(_DWORD, void *, void **); // edi
  void *v15; // esi
  int (__thiscall *v16)(_DWORD, void *, void **); // edi
  void *v17; // esi
  int (__thiscall *v18)(_DWORD, void *, _DWORD, void **); // edi
  void *v19; // eax
  void *v20; // esi
  int (__thiscall *v21)(_DWORD, void *, void **); // edi
  void *v22; // eax
  void *v23; // esi
  int (__thiscall *v24)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // edi
  HSTRING_HEADER *v25; // eax
  int v26; // eax
  void *v27; // esi
  int (__thiscall *v28)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // edi
  HSTRING_HEADER *v29; // eax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v30; // esi
  int (__thiscall *v31)(_DWORD, struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // edi
  const unsigned __int16 *StringRawBuffer; // eax
  HSTRING *p_string; // ecx
  void *v34; // esi
  int (__thiscall *v35)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // edi
  HSTRING_HEADER *v36; // eax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v37; // esi
  int (__thiscall *v38)(_DWORD, struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // edi
  const unsigned __int16 *v39; // eax
  void *v40; // esi
  int (__thiscall *v41)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // edi
  HSTRING_HEADER *v42; // eax
  int v43; // eax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v44; // esi
  int (__thiscall *v45)(_DWORD, struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // edi
  const unsigned __int16 *v46; // eax
  void *v47; // esi
  int (__thiscall *v48)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // edi
  HSTRING_HEADER *v49; // eax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v50; // esi
  int (__thiscall *v51)(_DWORD, struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // edi
  const unsigned __int16 *v52; // eax
  void *v53; // esi
  int (__thiscall *v54)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // edi
  HSTRING_HEADER *v55; // eax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v56; // esi
  int (__thiscall *v57)(_DWORD, struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // edi
  const unsigned __int16 *v58; // eax
  void *v59; // esi
  int (__thiscall *v60)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // edi
  HSTRING_HEADER *v61; // eax
  int v62; // eax
  HBITMAP *v63; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v64; // ecx
  void *v65; // esi
  int (__thiscall *v66)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // edi
  HSTRING_HEADER *v67; // eax
  int v68; // eax
  HBITMAP *v69; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v70; // ecx
  void *v71; // esi
  int (__thiscall *v72)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // edi
  HSTRING_HEADER *v73; // eax
  int v74; // eax
  void *v75; // esi
  int (__thiscall *v76)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // edi
  HSTRING_HEADER *v77; // eax
  int v78; // eax
  void *v79; // esi
  int (__thiscall *v80)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // edi
  HSTRING_HEADER *v81; // eax
  int v82; // eax
  void *v83; // esi
  int (__thiscall *v84)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // edi
  HSTRING_HEADER *v85; // eax
  int v86; // eax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v87; // esi
  int (__thiscall *v88)(_DWORD, struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // edi
  void *v89; // eax
  wchar_t *v90; // eax
  void *v91; // eax
  unsigned int v93; // [esp+0h] [ebp-1C8h]
  const char *v94; // [esp+4h] [ebp-1C4h]
  int v95; // [esp+8h] [ebp-1C0h]
  HSTRING_HEADER v96; // [esp+10h] [ebp-1B8h] BYREF
  HSTRING_HEADER v97; // [esp+28h] [ebp-1A0h] BYREF
  HSTRING_HEADER v98; // [esp+40h] [ebp-188h] BYREF
  HSTRING_HEADER v99; // [esp+58h] [ebp-170h] BYREF
  HSTRING_HEADER v100; // [esp+70h] [ebp-158h] BYREF
  HSTRING_HEADER v101; // [esp+88h] [ebp-140h] BYREF
  HSTRING_HEADER v102; // [esp+A0h] [ebp-128h] BYREF
  HSTRING_HEADER v103; // [esp+B8h] [ebp-110h] BYREF
  HSTRING_HEADER v104; // [esp+D0h] [ebp-F8h] BYREF
  HSTRING_HEADER v105; // [esp+E8h] [ebp-E0h] BYREF
  HSTRING_HEADER v106; // [esp+100h] [ebp-C8h] BYREF
  HSTRING_HEADER v107; // [esp+118h] [ebp-B0h] BYREF
  HSTRING_HEADER v108; // [esp+130h] [ebp-98h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+148h] [ebp-80h] BYREF
  int v110; // [esp+15Ch] [ebp-6Ch]
  const WCHAR *v111; // [esp+160h] [ebp-68h] BYREF
  unsigned int v112[2]; // [esp+164h] [ebp-64h] BYREF
  unsigned int v113[2]; // [esp+16Ch] [ebp-5Ch] BYREF
  unsigned int v114; // [esp+174h] [ebp-54h] BYREF
  void *v115; // [esp+178h] [ebp-50h] BYREF
  void *v116; // [esp+17Ch] [ebp-4Ch] BYREF
  void *v117; // [esp+180h] [ebp-48h] BYREF
  void *v118; // [esp+184h] [ebp-44h] BYREF
  void *v119; // [esp+188h] [ebp-40h] BYREF
  void *v120; // [esp+18Ch] [ebp-3Ch] BYREF
  HSTRING v121; // [esp+190h] [ebp-38h] BYREF
  HSTRING v122; // [esp+194h] [ebp-34h] BYREF
  HSTRING v123; // [esp+198h] [ebp-30h] BYREF
  HSTRING v124; // [esp+19Ch] [ebp-2Ch] BYREF
  HSTRING string; // [esp+1A0h] [ebp-28h] BYREF
  HSTRING v126; // [esp+1A4h] [ebp-24h] BYREF
  _WORD v127[3]; // [esp+1AAh] [ebp-1Eh] BYREF
  void *v128; // [esp+1B0h] [ebp-18h] BYREF
  struct Windows::Services::TargetedContent::ITargetedContentValue *v129[4]; // [esp+1B4h] [ebp-14h] BYREF
  int v130; // [esp+1C4h] [ebp-4h]

  v111 = a2;
  v126 = (HSTRING)a3;
  v115 = 0;
  v130 = 0;
  v110 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Services.TargetedContent.TargetedContentContainer",
    0x3Au,
    0x39u);
  v4 = v110;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v115);
  ActivationFactory = (void *)RoGetActivationFactory(v4, &_GUID_5b47e7fb_2140_4c1f_a736_c59583f227d8, &v115);
  HBitmapFromTargetedContentValue = (int)ActivationFactory;
  if ( (int)ActivationFactory >= 0 )
  {
    v116 = 0;
    v7 = v115;
    v8 = *(int (__thiscall **)(_DWORD, void *, PVOID, void **))(*(_DWORD *)v115 + 24);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v116);
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v108, &v111, *(int *)&v127[1]);
    LOBYTE(v130) = 2;
    v10 = (void *)v8(v8, v7, v9[1].Reserved.Reserved1, &v116);
    HBitmapFromTargetedContentValue = (int)v10;
    LOBYTE(v130) = 1;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
        v10,
        v93,
        v94,
        v95);
LABEL_89:
      Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v116);
      goto LABEL_90;
    }
    v119 = 0;
    LOBYTE(v130) = 3;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v119);
    v11 = v116;
    HBitmapFromTargetedContentValue = (int)wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(
                                             v116,
                                             v12,
                                             v12);
    if ( HBitmapFromTargetedContentValue < 0 )
      goto LABEL_11;
    HBitmapFromTargetedContentValue = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v11 + 32))(
                                        *(_DWORD *)(*(_DWORD *)v11 + 32),
                                        v11,
                                        &v119);
    if ( HBitmapFromTargetedContentValue < 0 )
      goto LABEL_11;
    HBitmapFromTargetedContentValue = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v119 + 32))(
                                        *(_DWORD *)(*(_DWORD *)v119 + 32),
                                        v119,
                                        &v114);
    if ( HBitmapFromTargetedContentValue < 0 )
      goto LABEL_11;
    if ( v114 != 2 )
    {
      HBitmapFromTargetedContentValue = -2147019873;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
        (void *)HBitmapFromTargetedContentValue,
        v93,
        v94,
        v95);
LABEL_88:
      Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v119);
      goto LABEL_89;
    }
    v117 = 0;
    LOBYTE(v130) = 4;
    v13 = v119;
    v14 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v119 + 36);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v117);
    HBitmapFromTargetedContentValue = v14(v14, v13, &v117);
    if ( HBitmapFromTargetedContentValue < 0 )
      goto LABEL_15;
    v15 = v117;
    if ( !v117 )
    {
      HBitmapFromTargetedContentValue = -2147023728;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
        (void *)HBitmapFromTargetedContentValue,
        v93,
        v94,
        v95);
LABEL_87:
      Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v117);
      goto LABEL_88;
    }
    v120 = 0;
    LOBYTE(v130) = 5;
    v16 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v117 + 48);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v120);
    HBitmapFromTargetedContentValue = v16(v16, v15, &v120);
    if ( HBitmapFromTargetedContentValue < 0 )
      goto LABEL_20;
    HBitmapFromTargetedContentValue = (*(int (__thiscall **)(_DWORD, void *, _WORD *))(*(_DWORD *)v120 + 28))(
                                        *(_DWORD *)(*(_DWORD *)v120 + 28),
                                        v120,
                                        &v127[1]);
    if ( HBitmapFromTargetedContentValue < 0 )
      goto LABEL_20;
    if ( *(_DWORD *)&v127[1] != 1 )
    {
      HBitmapFromTargetedContentValue = -2147024809;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
        (void *)HBitmapFromTargetedContentValue,
        v93,
        v94,
        v95);
LABEL_86:
      Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v120);
      goto LABEL_87;
    }
    v118 = 0;
    LOBYTE(v130) = 6;
    v17 = v120;
    v18 = *(int (__thiscall **)(_DWORD, void *, _DWORD, void **))(*(_DWORD *)v120 + 24);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v118);
    v19 = (void *)v18(v18, v17, 0, &v118);
    HBitmapFromTargetedContentValue = (int)v19;
    if ( (int)v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
        v19,
        v93,
        v94,
        v95);
LABEL_85:
      Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v118);
      goto LABEL_86;
    }
    v128 = 0;
    LOBYTE(v130) = 7;
    v20 = v118;
    v21 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v118 + 40);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v128);
    v22 = (void *)v21(v21, v20, &v128);
    HBitmapFromTargetedContentValue = (int)v22;
    if ( (int)v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
        v22,
        v93,
        v94,
        v95);
LABEL_84:
      Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v128);
      goto LABEL_85;
    }
    v129[0] = 0;
    v23 = v128;
    v24 = *(int (__thiscall **)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_DWORD *)v128 + 24);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v129);
    v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v107,
            (const WCHAR **)off_6981EAF8,
            *(int *)&v127[1]);
    LOBYTE(v130) = 9;
    v26 = v24(v24, v23, v25[1].Reserved.Reserved1, v129);
    LOBYTE(v130) = 8;
    if ( v26 >= 0 )
    {
      *(double *)v113 = 0.0;
      HBitmapFromTargetedContentValue = (*(int (__thiscall **)(_DWORD, struct Windows::Services::TargetedContent::ITargetedContentValue *, unsigned int *))(*(_DWORD *)v129[0] + 40))(
                                          *(_DWORD *)(*(_DWORD *)v129[0] + 40),
                                          v129[0],
                                          v113);
      if ( HBitmapFromTargetedContentValue < 0 )
        goto LABEL_73;
      *this = (char *)(unsigned __int64)*(double *)v113;
    }
    v27 = v128;
    v28 = *(int (__thiscall **)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_DWORD *)v128 + 24);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v129);
    v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v106,
            (const WCHAR **)off_6981EAE0,
            *(int *)&v127[1]);
    LOBYTE(v130) = 10;
    if ( v28(v28, v27, v29[1].Reserved.Reserved1, v129) >= 0 )
    {
      string = 0;
      LOBYTE(v130) = 11;
      v30 = v129[0];
      v31 = *(int (__thiscall **)(_DWORD, struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_DWORD *)v129[0] + 32);
      WindowsDeleteString(0);
      string = 0;
      HBitmapFromTargetedContentValue = v31(v31, v30, &string);
      if ( HBitmapFromTargetedContentValue < 0
        || (StringRawBuffer = WindowsGetStringRawBuffer(string, 0),
            HBitmapFromTargetedContentValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                                this + 8,
                                                StringRawBuffer,
                                                0xFFFFFFFF),
            HBitmapFromTargetedContentValue < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
          (void *)HBitmapFromTargetedContentValue,
          v93,
          v94,
          v95);
        p_string = &string;
LABEL_78:
        Microsoft::WRL::Wrappers::HString::~HString(p_string);
        goto LABEL_83;
      }
      Microsoft::WRL::Wrappers::HString::~HString(&string);
    }
    v34 = v128;
    v35 = *(int (__thiscall **)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_DWORD *)v128 + 24);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v129);
    v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v105,
            (const WCHAR **)off_6981EAD8,
            *(int *)&v127[1]);
    LOBYTE(v130) = 12;
    if ( v35(v35, v34, v36[1].Reserved.Reserved1, v129) >= 0 )
    {
      v124 = 0;
      LOBYTE(v130) = 13;
      v37 = v129[0];
      v38 = *(int (__thiscall **)(_DWORD, struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_DWORD *)v129[0] + 32);
      WindowsDeleteString(0);
      v124 = 0;
      HBitmapFromTargetedContentValue = v38(v38, v37, &v124);
      if ( HBitmapFromTargetedContentValue < 0
        || (v39 = WindowsGetStringRawBuffer(v124, 0),
            HBitmapFromTargetedContentValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                                this + 11,
                                                v39,
                                                0xFFFFFFFF),
            HBitmapFromTargetedContentValue < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
          (void *)HBitmapFromTargetedContentValue,
          v93,
          v94,
          v95);
        p_string = &v124;
        goto LABEL_78;
      }
      Microsoft::WRL::Wrappers::HString::~HString(&v124);
    }
    v40 = v128;
    v41 = *(int (__thiscall **)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_DWORD *)v128 + 24);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v129);
    v42 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v104,
            (const WCHAR **)off_6981EAF4,
            *(int *)&v127[1]);
    LOBYTE(v130) = 14;
    v43 = v41(v41, v40, v42[1].Reserved.Reserved1, v129);
    LOBYTE(v130) = 8;
    if ( v43 >= 0 )
    {
      v123 = 0;
      LOBYTE(v130) = 15;
      v44 = v129[0];
      v45 = *(int (__thiscall **)(_DWORD, struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_DWORD *)v129[0] + 32);
      WindowsDeleteString(0);
      v123 = 0;
      HBitmapFromTargetedContentValue = v45(v45, v44, &v123);
      if ( HBitmapFromTargetedContentValue < 0
        || (v46 = WindowsGetStringRawBuffer(v123, 0),
            HBitmapFromTargetedContentValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                                this + 20,
                                                v46,
                                                0xFFFFFFFF),
            HBitmapFromTargetedContentValue < 0)
        || (HBitmapFromTargetedContentValue = Microsoft::Windows::FileExplorer::Banners::BannerData::AddLocations(
                                                (Microsoft::Windows::FileExplorer::Banners::BannerData *)this,
                                                (LPCWCH)this[20],
                                                (const unsigned __int16 *)v126),
            HBitmapFromTargetedContentValue < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
          (void *)HBitmapFromTargetedContentValue,
          v93,
          v94,
          v95);
        p_string = &v123;
        goto LABEL_78;
      }
      LOBYTE(v130) = 8;
      Microsoft::WRL::Wrappers::HString::~HString(&v123);
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(this + 8)
      && *this == (char *)1 )
    {
      HBitmapFromTargetedContentValue = -2147023728;
    }
    else if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(this + 11) )
    {
      HBitmapFromTargetedContentValue = -2147023728;
    }
    else if ( this[28] )
    {
      v47 = v128;
      v48 = *(int (__thiscall **)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_DWORD *)v128 + 24);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v129);
      v49 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v103,
              (const WCHAR **)off_6981EAF0,
              *(int *)&v127[1]);
      LOBYTE(v130) = 16;
      if ( v48(v48, v47, v49[1].Reserved.Reserved1, v129) >= 0 )
      {
        v122 = 0;
        LOBYTE(v130) = 17;
        v50 = v129[0];
        v51 = *(int (__thiscall **)(_DWORD, struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_DWORD *)v129[0] + 32);
        WindowsDeleteString(0);
        v122 = 0;
        HBitmapFromTargetedContentValue = v51(v51, v50, &v122);
        if ( HBitmapFromTargetedContentValue < 0
          || (v52 = WindowsGetStringRawBuffer(v122, 0),
              HBitmapFromTargetedContentValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                                  this + 14,
                                                  v52,
                                                  0xFFFFFFFF),
              HBitmapFromTargetedContentValue < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
            (void *)HBitmapFromTargetedContentValue,
            v93,
            v94,
            v95);
          p_string = &v122;
          goto LABEL_78;
        }
        Microsoft::WRL::Wrappers::HString::~HString(&v122);
      }
      v53 = v128;
      v54 = *(int (__thiscall **)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_DWORD *)v128 + 24);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v129);
      v55 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v102,
              (const WCHAR **)off_6981EAE4,
              *(int *)&v127[1]);
      LOBYTE(v130) = 18;
      if ( v54(v54, v53, v55[1].Reserved.Reserved1, v129) >= 0 )
      {
        v121 = 0;
        LOBYTE(v130) = 19;
        v56 = v129[0];
        v57 = *(int (__thiscall **)(_DWORD, struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_DWORD *)v129[0] + 32);
        WindowsDeleteString(0);
        v121 = 0;
        HBitmapFromTargetedContentValue = v57(v57, v56, &v121);
        if ( HBitmapFromTargetedContentValue < 0
          || (v58 = WindowsGetStringRawBuffer(v121, 0),
              HBitmapFromTargetedContentValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                                  this + 17,
                                                  v58,
                                                  0xFFFFFFFF),
              HBitmapFromTargetedContentValue < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
            (void *)HBitmapFromTargetedContentValue,
            v93,
            v94,
            v95);
          p_string = &v121;
          goto LABEL_78;
        }
        Microsoft::WRL::Wrappers::HString::~HString(&v121);
      }
      v59 = v128;
      v60 = *(int (__thiscall **)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_DWORD *)v128 + 24);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v129);
      v61 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v101,
              (const WCHAR **)off_6981EADC,
              *(int *)&v127[1]);
      LOBYTE(v130) = 20;
      v62 = v60(v60, v59, v61[1].Reserved.Reserved1, v129);
      LOBYTE(v130) = 8;
      if ( v62 < 0
        || (v63 = (HBITMAP *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__stdcall *)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned int,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(this + 23),
            HBitmapFromTargetedContentValue = (int)Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                                                     v64,
                                                     v129[0],
                                                     v63),
            HBitmapFromTargetedContentValue >= 0) )
      {
        v65 = v128;
        v66 = *(int (__thiscall **)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_DWORD *)v128 + 24);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v129);
        v67 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &v100,
                (const WCHAR **)off_6981EAEC,
                *(int *)&v127[1]);
        LOBYTE(v130) = 21;
        v68 = v66(v66, v65, v67[1].Reserved.Reserved1, v129);
        LOBYTE(v130) = 8;
        if ( v68 < 0
          || (v69 = (HBITMAP *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__stdcall *)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned int,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(this + 24),
              HBitmapFromTargetedContentValue = (int)Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                                                       v70,
                                                       v129[0],
                                                       v69),
              HBitmapFromTargetedContentValue >= 0) )
        {
          v71 = v128;
          v72 = *(int (__thiscall **)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_DWORD *)v128 + 24);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v129);
          v73 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &v99,
                  (const WCHAR **)off_6981EAE8,
                  *(int *)&v127[1]);
          LOBYTE(v130) = 22;
          v74 = v72(v72, v71, v73[1].Reserved.Reserved1, v129);
          LOBYTE(v130) = 8;
          if ( v74 >= 0 )
          {
            HBitmapFromTargetedContentValue = (*(int (__thiscall **)(_DWORD, struct Windows::Services::TargetedContent::ITargetedContentValue *, unsigned int *))(*(_DWORD *)v129[0] + 40))(
                                                *(_DWORD *)(*(_DWORD *)v129[0] + 40),
                                                v129[0],
                                                v112);
            if ( HBitmapFromTargetedContentValue < 0 )
              goto LABEL_73;
            this[26] = (char *)(unsigned __int64)*(double *)v112;
          }
          v75 = v128;
          v76 = *(int (__thiscall **)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_DWORD *)v128 + 24);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v129);
          v77 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &v98,
                  (const WCHAR **)off_6981EAFC,
                  *(int *)&v127[1]);
          LOBYTE(v130) = 23;
          v78 = v76(v76, v75, v77[1].Reserved.Reserved1, v129);
          LOBYTE(v130) = 8;
          if ( v78 >= 0 )
          {
            HBitmapFromTargetedContentValue = (*(int (__thiscall **)(_DWORD, struct Windows::Services::TargetedContent::ITargetedContentValue *, char *))(*(_DWORD *)v129[0] + 44))(
                                                *(_DWORD *)(*(_DWORD *)v129[0] + 44),
                                                v129[0],
                                                (char *)v127 + 1);
            if ( HBitmapFromTargetedContentValue < 0 )
              goto LABEL_73;
            *((_BYTE *)this + 100) = HIBYTE(v127[0]) != 0;
          }
          v79 = v128;
          v80 = *(int (__thiscall **)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_DWORD *)v128 + 24);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v129);
          v81 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &v97,
                  (const WCHAR **)off_6981EB00,
                  *(int *)&v127[1]);
          LOBYTE(v130) = 24;
          v82 = v80(v80, v79, v81[1].Reserved.Reserved1, v129);
          LOBYTE(v130) = 8;
          if ( v82 >= 0 )
          {
            HBitmapFromTargetedContentValue = (*(int (__thiscall **)(_DWORD, struct Windows::Services::TargetedContent::ITargetedContentValue *, _WORD *))(*(_DWORD *)v129[0] + 44))(
                                                *(_DWORD *)(*(_DWORD *)v129[0] + 44),
                                                v129[0],
                                                v127);
            if ( HBitmapFromTargetedContentValue < 0 )
              goto LABEL_73;
            *((_BYTE *)this + 101) = LOBYTE(v127[0]) != 0;
          }
          v83 = v128;
          v84 = *(int (__thiscall **)(_DWORD, void *, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_DWORD *)v128 + 24);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v129);
          v85 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &v96,
                  (const WCHAR **)&off_6981EB04,
                  *(int *)&v127[1]);
          LOBYTE(v130) = 25;
          v86 = v84(v84, v83, v85[1].Reserved.Reserved1, v129);
          LOBYTE(v130) = 8;
          if ( v86 >= 0 )
          {
            v126 = 0;
            LOBYTE(v130) = 26;
            v87 = v129[0];
            v88 = *(int (__thiscall **)(_DWORD, struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_DWORD *)v129[0] + 32);
            WindowsDeleteString(0);
            v126 = 0;
            v89 = (void *)v88(v88, v87, &v126);
            HBitmapFromTargetedContentValue = (int)v89;
            if ( (int)v89 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
                v89,
                v93,
                v94,
                v95);
              p_string = &v126;
              goto LABEL_78;
            }
            v90 = (wchar_t *)WindowsGetStringRawBuffer(v126, 0);
            v91 = (void *)Microsoft::Windows::FileExplorer::Banners::BannerData::SetGlyph(
                            (Microsoft::Windows::FileExplorer::Banners::BannerData *)this,
                            v90);
            if ( (int)v91 < 0 )
              wil::details::in1diag3::_Log_Hr(
                (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
                v91,
                v93,
                v94,
                v95);
            Microsoft::WRL::Wrappers::HString::~HString(&v126);
          }
          HBitmapFromTargetedContentValue = 0;
          goto LABEL_83;
        }
      }
    }
    else
    {
      HBitmapFromTargetedContentValue = -2147023728;
    }
LABEL_73:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
      (void *)HBitmapFromTargetedContentValue,
      v93,
      v94,
      v95);
LABEL_83:
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)v129);
    goto LABEL_84;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
    ActivationFactory,
    v93,
    v94,
    v95);
LABEL_90:
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v115);
  return HBitmapFromTargetedContentValue;
}
