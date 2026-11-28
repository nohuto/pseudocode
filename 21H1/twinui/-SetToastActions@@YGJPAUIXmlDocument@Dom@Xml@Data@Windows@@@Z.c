/*
 * XREFs of ?SetToastActions@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1039F947
 * Callers:
 *     ?UpdateToastTemplateWithData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@ABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PAUHSTRING__@@_N@Z @ 0x103A0A37 (-UpdateToastTemplateWithData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@ABUSOFTLANDING_NOTIFICATI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10211800 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@.c)
 */

void *__thiscall SetToastActions(_DWORD **this)
{
  void *v2; // eax
  void *v3; // esi
  int v4; // edi
  void *v5; // eax
  void *v6; // eax
  void *v7; // eax
  void *v8; // eax
  int v9; // edi
  int v10; // esi
  void *v11; // eax
  int v12; // edi
  int v13; // esi
  void *v14; // eax
  int v15; // edi
  int v16; // esi
  void *v17; // eax
  void *v18; // eax
  int v19; // edi
  void *v20; // eax
  int *v21; // ecx
  int v22; // edx
  int v23; // edi
  int v24; // esi
  int v25; // edi
  int v26; // esi
  int v27; // edi
  int v28; // esi
  void *v29; // eax
  int v30; // edi
  void *v31; // eax
  int v32; // edx
  int v33; // edi
  int v34; // esi
  int v35; // edi
  int v36; // esi
  int v37; // edi
  int v38; // esi
  void *v39; // eax
  int v40; // edi
  void *v41; // eax
  int v42; // edi
  void *v43; // eax
  const unsigned __int16 *v45; // [esp+0h] [ebp-270h]
  const unsigned __int16 *v46; // [esp+0h] [ebp-270h]
  char *v47; // [esp+4h] [ebp-26Ch]
  char *v48; // [esp+4h] [ebp-26Ch]
  int v49; // [esp+8h] [ebp-268h]
  int v50; // [esp+Ch] [ebp-264h] BYREF
  int v51; // [esp+10h] [ebp-260h] BYREF
  int v52; // [esp+14h] [ebp-25Ch] BYREF
  int v53; // [esp+18h] [ebp-258h] BYREF
  int v54; // [esp+1Ch] [ebp-254h] BYREF
  int v55; // [esp+20h] [ebp-250h] BYREF
  int v56; // [esp+24h] [ebp-24Ch] BYREF
  int v57; // [esp+28h] [ebp-248h] BYREF
  int v58; // [esp+2Ch] [ebp-244h] BYREF
  const unsigned __int16 *v59; // [esp+30h] [ebp-240h] BYREF
  int v60; // [esp+34h] [ebp-23Ch] BYREF
  int v61; // [esp+38h] [ebp-238h] BYREF
  int v62; // [esp+3Ch] [ebp-234h] BYREF
  int v63; // [esp+40h] [ebp-230h] BYREF
  HSTRING_HEADER v64; // [esp+44h] [ebp-22Ch] BYREF
  HSTRING_HEADER v65; // [esp+5Ch] [ebp-214h] BYREF
  HSTRING_HEADER v66; // [esp+74h] [ebp-1FCh] BYREF
  HSTRING_HEADER v67; // [esp+8Ch] [ebp-1E4h] BYREF
  int v68; // [esp+A0h] [ebp-1D0h]
  HSTRING_HEADER v69; // [esp+A4h] [ebp-1CCh] BYREF
  int v70; // [esp+B8h] [ebp-1B8h]
  HSTRING_HEADER v71; // [esp+BCh] [ebp-1B4h] BYREF
  int v72; // [esp+D0h] [ebp-1A0h]
  HSTRING_HEADER v73; // [esp+D4h] [ebp-19Ch] BYREF
  int v74; // [esp+E8h] [ebp-188h]
  HSTRING_HEADER v75; // [esp+ECh] [ebp-184h] BYREF
  int v76; // [esp+100h] [ebp-170h]
  HSTRING_HEADER hstringHeader; // [esp+104h] [ebp-16Ch] BYREF
  int v78; // [esp+118h] [ebp-158h]
  HSTRING_HEADER v79; // [esp+11Ch] [ebp-154h] BYREF
  int v80; // [esp+130h] [ebp-140h]
  HSTRING_HEADER v81; // [esp+134h] [ebp-13Ch] BYREF
  int v82; // [esp+148h] [ebp-128h]
  HSTRING_HEADER v83; // [esp+14Ch] [ebp-124h] BYREF
  int v84; // [esp+160h] [ebp-110h]
  HSTRING_HEADER v85; // [esp+164h] [ebp-10Ch] BYREF
  int v86; // [esp+178h] [ebp-F8h]
  HSTRING_HEADER v87; // [esp+17Ch] [ebp-F4h] BYREF
  int v88; // [esp+190h] [ebp-E0h]
  HSTRING_HEADER v89; // [esp+194h] [ebp-DCh] BYREF
  int v90; // [esp+1A8h] [ebp-C8h]
  HSTRING_HEADER v91; // [esp+1ACh] [ebp-C4h] BYREF
  int v92; // [esp+1C0h] [ebp-B0h]
  HSTRING_HEADER v93; // [esp+1C4h] [ebp-ACh] BYREF
  int v94; // [esp+1D8h] [ebp-98h]
  HSTRING_HEADER v95; // [esp+1DCh] [ebp-94h] BYREF
  int v96; // [esp+1F0h] [ebp-80h]
  HSTRING_HEADER v97; // [esp+1F4h] [ebp-7Ch] BYREF
  int v98; // [esp+208h] [ebp-68h]
  HSTRING_HEADER v99; // [esp+20Ch] [ebp-64h] BYREF
  int v100; // [esp+220h] [ebp-50h]
  HSTRING_HEADER v101; // [esp+224h] [ebp-4Ch] BYREF
  int v102; // [esp+238h] [ebp-38h]
  HSTRING_HEADER v103; // [esp+23Ch] [ebp-34h] BYREF
  int v104; // [esp+250h] [ebp-20h]
  HSTRING_HEADER v105; // [esp+254h] [ebp-1Ch] BYREF
  int v106; // [esp+268h] [ebp-8h]
  int retaddr; // [esp+274h] [ebp+4h]

  v52 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v52);
  v2 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**this)(
                 **this,
                 this,
                 &_GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b,
                 &v52);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v51 = 0;
    v4 = v52;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v51);
    v78 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"/toast", 7u, 6u);
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v4 + 24))(
                   *(_DWORD *)(*(_DWORD *)v4 + 24),
                   v4,
                   v78,
                   &v51);
    v3 = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        102,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v5,
        (unsigned int)v45,
        v47,
        v49);
LABEL_60:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v51);
      goto LABEL_61;
    }
    v50 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v50);
    v76 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v75, L"actions", 8u, 7u);
    v6 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int, int *))(*this)[9])((*this)[9], this, v76, &v50);
    v3 = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        105,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v6,
        (unsigned int)v45,
        v47,
        v49);
LABEL_59:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v50);
      goto LABEL_60;
    }
    v60 = 0;
    v7 = (void *)Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText>::As<Windows::Data::Xml::Dom::IXmlNode>(
                   &v50,
                   &v60);
    v3 = v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        108,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v7,
        (unsigned int)v45,
        v47,
        v49);
LABEL_58:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v60);
      goto LABEL_59;
    }
    v61 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v61);
    v74 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v73, L"action", 7u, 6u);
    v8 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int, int *))(*this)[9])((*this)[9], this, v74, &v61);
    v3 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        113,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v8,
        (unsigned int)v45,
        v47,
        v49);
LABEL_23:
      v21 = &v61;
LABEL_54:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v21);
      goto LABEL_58;
    }
    v9 = v61;
    v72 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v71, L"foreground", 0xBu, 0xAu);
    v10 = v72;
    v106 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v105, L"activationType", 0xFu, 0xEu);
    v11 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v9 + 32))(
                    *(_DWORD *)(*(_DWORD *)v9 + 32),
                    v9,
                    v106,
                    v10);
    v3 = v11;
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        114,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v11,
        (unsigned int)v45,
        v47,
        v49);
      goto LABEL_23;
    }
    v12 = v61;
    v13 = *(_DWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        &v65,
                        (PCWSTR *)off_10025048,
                        v59,
                        v45,
                        (unsigned __int16 **)v47)
                    + 20);
    v80 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v79, L"arguments", 0xAu, 9u);
    v14 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v12 + 32))(
                    *(_DWORD *)(*(_DWORD *)v12 + 32),
                    v12,
                    v80,
                    v13);
    v3 = v14;
    if ( (int)v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        115,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v14,
        (unsigned int)v46,
        v48,
        v49);
      goto LABEL_23;
    }
    v15 = v61;
    v82 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v81, &pszDefault, 1u, 0);
    v16 = v82;
    v84 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v83, L"content", 8u, 7u);
    v17 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v15 + 32))(
                    *(_DWORD *)(*(_DWORD *)v15 + 32),
                    v15,
                    v84,
                    v16);
    v3 = v17;
    if ( (int)v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        116,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v17,
        (unsigned int)v46,
        v48,
        v49);
      goto LABEL_23;
    }
    v54 = 0;
    v18 = (void *)Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText>::As<Windows::Data::Xml::Dom::IXmlNode>(
                    &v61,
                    &v54);
    v3 = v18;
    if ( (int)v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        119,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v18,
        (unsigned int)v46,
        v48,
        v49);
LABEL_22:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v54);
      goto LABEL_23;
    }
    v53 = 0;
    v19 = v60;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v53);
    v20 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v19 + 88))(
                    *(_DWORD *)(*(_DWORD *)v19 + 88),
                    v19,
                    v54,
                    &v53);
    v3 = v20;
    if ( (int)v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        122,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v20,
        (unsigned int)v46,
        v48,
        v49);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v53);
      goto LABEL_22;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v53);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v54);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v61);
    v62 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v62);
    v86 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v85, L"action", 7u, 6u);
    v3 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int, int *))(*this)[9])((*this)[9], this, v86, &v62);
    if ( (int)v3 < 0 )
    {
      v22 = 128;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        v22,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v3,
        (unsigned int)v46,
        v48,
        v49);
LABEL_38:
      v21 = &v62;
      goto LABEL_54;
    }
    v23 = v62;
    v88 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v87, L"foreground", 0xBu, 0xAu);
    v24 = v88;
    v90 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v89, L"activationType", 0xFu, 0xEu);
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v23 + 32))(
                   *(_DWORD *)(*(_DWORD *)v23 + 32),
                   v23,
                   v90,
                   v24);
    if ( (int)v3 < 0 )
    {
      v22 = 129;
      goto LABEL_32;
    }
    v25 = v62;
    v26 = *(_DWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        &v64,
                        (PCWSTR *)off_1002503C,
                        v59,
                        v46,
                        (unsigned __int16 **)v48)
                    + 20);
    v92 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v91, L"arguments", 0xAu, 9u);
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v25 + 32))(
                   *(_DWORD *)(*(_DWORD *)v25 + 32),
                   v25,
                   v92,
                   v26);
    if ( (int)v3 < 0 )
    {
      v22 = 130;
      goto LABEL_32;
    }
    v27 = v62;
    v94 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v93, &pszDefault, 1u, 0);
    v28 = v94;
    v96 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v95, L"content", 8u, 7u);
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v27 + 32))(
                   *(_DWORD *)(*(_DWORD *)v27 + 32),
                   v27,
                   v96,
                   v28);
    if ( (int)v3 < 0 )
    {
      v22 = 131;
      goto LABEL_32;
    }
    v56 = 0;
    v29 = (void *)Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText>::As<Windows::Data::Xml::Dom::IXmlNode>(
                    &v62,
                    &v56);
    v3 = v29;
    if ( (int)v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        134,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v29,
        (unsigned int)v46,
        v48,
        v49);
LABEL_37:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v56);
      goto LABEL_38;
    }
    v55 = 0;
    v30 = v60;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v55);
    v31 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v30 + 88))(
                    *(_DWORD *)(*(_DWORD *)v30 + 88),
                    v30,
                    v56,
                    &v55);
    v3 = v31;
    if ( (int)v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        137,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v31,
        (unsigned int)v46,
        v48,
        v49);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v55);
      goto LABEL_37;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v55);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v56);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v62);
    v63 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v63);
    v98 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v97, L"action", 7u, 6u);
    v3 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int, int *))(*this)[9])((*this)[9], this, v98, &v63);
    if ( (int)v3 >= 0 )
    {
      v33 = v63;
      v100 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v99, L"foreground", 0xBu, 0xAu);
      v34 = v100;
      v102 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v101, L"activationType", 0xFu, 0xEu);
      v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v33 + 32))(
                     *(_DWORD *)(*(_DWORD *)v33 + 32),
                     v33,
                     v102,
                     v34);
      if ( (int)v3 >= 0 )
      {
        v35 = v63;
        v36 = *(_DWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            &v66,
                            (PCWSTR *)off_10025040,
                            v59,
                            v46,
                            (unsigned __int16 **)v48)
                        + 20);
        v104 = 0;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v103, L"arguments", 0xAu, 9u);
        v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v35 + 32))(
                       *(_DWORD *)(*(_DWORD *)v35 + 32),
                       v35,
                       v104,
                       v36);
        if ( (int)v3 >= 0 )
        {
          v37 = v63;
          v70 = 0;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v69, &pszDefault, 1u, 0);
          v38 = v70;
          v68 = 0;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v67, L"content", 8u, 7u);
          v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v37 + 32))(
                         *(_DWORD *)(*(_DWORD *)v37 + 32),
                         v37,
                         v68,
                         v38);
          if ( (int)v3 >= 0 )
          {
            v58 = 0;
            v39 = (void *)Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText>::As<Windows::Data::Xml::Dom::IXmlNode>(
                            &v63,
                            &v58);
            v3 = v39;
            if ( (int)v39 >= 0 )
            {
              v40 = v60;
              v57 = 0;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v57);
              v41 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v40 + 88))(
                              *(_DWORD *)(*(_DWORD *)v40 + 88),
                              v40,
                              v58,
                              &v57);
              v3 = v41;
              if ( (int)v41 >= 0 )
              {
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v57);
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v58);
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v63);
                v42 = v51;
                v59 = 0;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v59);
                v43 = (void *)(*(int (__thiscall **)(_DWORD, int, int, const unsigned __int16 **))(*(_DWORD *)v42 + 88))(
                                *(_DWORD *)(*(_DWORD *)v42 + 88),
                                v42,
                                v60,
                                &v59);
                v3 = v43;
                if ( (int)v43 < 0 )
                  wil::details::in1diag3::Return_Hr(
                    156,
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                    v43,
                    (unsigned int)v46,
                    v48,
                    v49);
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v59);
                goto LABEL_58;
              }
              wil::details::in1diag3::Return_Hr(
                152,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                v41,
                (unsigned int)v46,
                v48,
                v49);
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v57);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                149,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                v39,
                (unsigned int)v46,
                v48,
                v49);
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v58);
            goto LABEL_53;
          }
          v32 = 146;
        }
        else
        {
          v32 = 145;
        }
      }
      else
      {
        v32 = 144;
      }
    }
    else
    {
      v32 = 143;
    }
    wil::details::in1diag3::Return_Hr(
      v32,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v3,
      (unsigned int)v46,
      v48,
      v49);
LABEL_53:
    v21 = &v63;
    goto LABEL_54;
  }
  wil::details::in1diag3::Return_Hr(
    99,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    v2,
    (unsigned int)v45,
    v47,
    v49);
LABEL_61:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v52);
  return v3;
}
