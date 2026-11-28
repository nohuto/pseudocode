/*
 * XREFs of ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x180258E10
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x180258844 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z @ 0x18025A7C4 (-_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z @ 0x18025A9C8 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800614DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180092F80 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180092FD0 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800BB2C4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800C56F8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801E73E4 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$As@UIToastNotification2@Notifications@UI@Windows@@@?$ComPtr@UIToastNotification@Notifications@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIToastNotification2@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180254C90 (--$As@UIToastNotification2@Notifications@UI@Windows@@@-$ComPtr@UIToastNotification@Notifications.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180254CE0 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180254D30 (--$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180254E80 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 */

// Hidden C++ exception states: #wind=81
__int64 __fastcall CLowDiskSpaceUI::_DoStorageSenseToast(__int64 a1, int a2)
{
  wchar_t **v2; // r14
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, PVOID, __int64 *); // rdi
  unsigned int v8; // r8d
  const wchar_t *v9; // rcx
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64, _QWORD); // rdi
  int v14; // eax
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v16)(_QWORD, GUID *, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, _QWORD, _QWORD); // rdi
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64, __int64); // rsi
  __int64 v23; // rdi
  unsigned __int16 *v24; // r13
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v26)(_QWORD, GUID *, __int64 *); // rdi
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, _QWORD, __int64 *); // rdi
  __int64 v31; // r8
  unsigned int v32; // esi
  unsigned int v33; // r15d
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  int v37; // edi
  __int64 v38; // r8
  __int64 v39; // r8
  __int64 v40; // rdx
  unsigned int v41; // edx
  unsigned int v42; // edx
  unsigned __int64 v43; // r9
  __int64 (__fastcall ***v44)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v45)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v46; // r8d
  HSTRING_HEADER *v47; // rax
  __int64 v48; // rbx
  __int64 (__fastcall *v49)(__int64, __int64, __int64 *); // rdi
  __int64 v50; // rbx
  __int64 (__fastcall *v51)(__int64, __int64, __int64 *); // rdi
  __int64 (__fastcall ***v52)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v53)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v54; // r8d
  HSTRING_HEADER *v55; // rax
  __int64 v56; // rbx
  __int64 (__fastcall *v57)(__int64, __int64, __int64 *); // rdi
  __int64 (__fastcall ***v58)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v59)(_QWORD, GUID *, __int64 *); // rdi
  int v60; // eax
  __int64 v61; // rdx
  __int64 v62; // rbx
  __int64 (__fastcall *v63)(__int64, GUID *, GUID *); // rsi
  GUID *v64; // rdi
  unsigned int v65; // r8d
  __int64 v66; // rbx
  __int64 (__fastcall *v67)(__int64, GUID *, PVOID); // rsi
  PVOID v68; // rdi
  int v69; // eax
  __int64 v70; // rbx
  __int64 (__fastcall *v71)(__int64, GUID *, __int64); // rsi
  __int64 v72; // rdi
  __int64 v73; // rbx
  __int64 (__fastcall *v74)(__int64, GUID *, __int64); // rsi
  __int64 v75; // rdi
  __int64 (__fastcall *v76)(__int64, GUID *, __int64); // rsi
  __int64 v77; // rdi
  __int64 v78; // rbx
  __int64 (__fastcall *v79)(__int64, GUID *, __int64); // rsi
  __int64 v80; // rdi
  __int64 (__fastcall *v81)(__int64, GUID *, __int64); // rsi
  __int64 v82; // rdi
  __int64 v83; // rbx
  __int64 (__fastcall *v84)(__int64, GUID *, __int64); // rsi
  __int64 v85; // rdi
  __int64 v86; // rdi
  __int64 v87; // rbx
  __int64 (__fastcall *v88)(__int64, GUID *, __int64); // rsi
  __int64 v89; // rdi
  __int64 v90; // rbx
  __int64 (__fastcall *v91)(__int64, GUID *, __int64 *); // rdi
  __int64 (__fastcall ***v92)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v93)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall ***v94)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v95)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v96; // rbx
  __int64 (__fastcall *v97)(__int64, __int64, __int64 *); // rdi
  unsigned int v98; // r8d
  __int64 (__fastcall ***v99)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v100)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v101; // rdi
  __int64 (__fastcall ***v102)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v103)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v104; // rdi
  unsigned int v105; // r8d
  __int64 (__fastcall ***v106)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v107)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v108; // rdi
  unsigned int v109; // r8d
  __int64 (__fastcall ***v110)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v111)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v112; // rdi
  __int64 (__fastcall ***v113)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v114)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v115; // rbx
  __int64 (__fastcall *v116)(__int64, __int64, __int64 *); // rdi
  unsigned int v117; // r8d
  __int64 (__fastcall ***v118)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v119)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v120; // rdi
  __int64 (__fastcall ***v121)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v122)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v123; // rdi
  unsigned int v124; // r8d
  __int64 (__fastcall ***v125)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v126)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v127; // rdi
  unsigned int v128; // r8d
  __int64 (__fastcall ***v129)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v130)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v131; // rdi
  int v132; // eax
  __int64 v133; // rdx
  __int64 v134; // rbx
  __int64 (__fastcall *v135)(__int64, _QWORD, _QWORD); // rdi
  __int64 v136; // rbx
  __int64 (__fastcall *v137)(__int64, GUID *); // rdi
  unsigned int v138; // r8d
  __int64 v139; // rbx
  __int64 (__fastcall *v140)(__int64, PVOID); // rdi
  HSTRING_HEADER *v141; // rax
  unsigned __int16 v142; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING_HEADER v143; // [rsp+40h] [rbp-C8h] BYREF
  GUID *v144; // [rsp+58h] [rbp-B0h]
  unsigned __int16 *Reserved1; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING_HEADER v146; // [rsp+68h] [rbp-A0h] BYREF
  GUID *v147; // [rsp+80h] [rbp-88h]
  __int64 v148; // [rsp+88h] [rbp-80h] BYREF
  __int64 (__fastcall ***v149)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp-78h] BYREF
  __int64 (__fastcall ***v150)(_QWORD, GUID *, __int64 *); // [rsp+98h] [rbp-70h] BYREF
  __int64 (__fastcall ***v151)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp-68h] BYREF
  __int64 v152; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v153; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v154[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 (__fastcall ***v155)(_QWORD, GUID *, __int64 *); // [rsp+C0h] [rbp-48h] BYREF
  __int64 v156; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v157; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v158; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v159; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v160; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v161; // [rsp+F0h] [rbp-18h] BYREF
  __int64 (__fastcall ***v162)(_QWORD, GUID *, __int64 *); // [rsp+F8h] [rbp-10h] BYREF
  __int64 v163; // [rsp+100h] [rbp-8h] BYREF
  __int64 v164; // [rsp+108h] [rbp+0h] BYREF
  __int64 v165; // [rsp+110h] [rbp+8h] BYREF
  int v166; // [rsp+118h] [rbp+10h] BYREF
  __int64 v167; // [rsp+120h] [rbp+18h] BYREF
  __int64 v168; // [rsp+128h] [rbp+20h] BYREF
  __int64 (__fastcall ***v169)(_QWORD, GUID *, __int64 *); // [rsp+130h] [rbp+28h] BYREF
  __int64 v170; // [rsp+138h] [rbp+30h] BYREF
  __int64 v171; // [rsp+140h] [rbp+38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+148h] [rbp+40h] BYREF
  GUID *v173; // [rsp+160h] [rbp+58h]
  HSTRING_HEADER v174; // [rsp+168h] [rbp+60h] BYREF
  __int64 v175; // [rsp+180h] [rbp+78h]
  _QWORD v176[3]; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v177[3]; // [rsp+1A0h] [rbp+98h] BYREF
  _QWORD v178[3]; // [rsp+1B8h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v2 = (wchar_t **)&unk_1805F62D0;
  while ( *(_DWORD *)v2 != a2 )
  {
    v2 += 8;
    if ( v2 == &off_1805F6450 )
    {
      v2 = 0LL;
      break;
    }
  }
  if ( !v2 )
    return 2147942487LL;
  v164 = 0LL;
  v173 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         (__int64)v173,
         &v164);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v163 = 0LL;
    v6 = v164;
    v7 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v164 + 56LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v163);
    v9 = L"Windows.SystemToast.BackupReminder";
    if ( *(_DWORD *)v2 != 5 )
      v9 = L"Windows.SystemToast.LowDisk";
    *(_QWORD *)v154 = v9;
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v143, (const WCHAR **)v154, v8);
    v11 = v7(v6, v10[1].Reserved.Reserved1, &v163);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5BA,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v11);
LABEL_159:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v163);
      goto LABEL_160;
    }
    v150 = 0LL;
    v12 = v164;
    v13 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v164 + 64LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v150);
    v14 = v13(v12, 5LL, &v150);
    v5 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5BE,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v14);
LABEL_158:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v150);
      goto LABEL_159;
    }
    v161 = 0LL;
    v162 = 0LL;
    v171 = 0LL;
    v166 = 0;
    v15 = v150;
    v16 = (*v150)[16];
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v161);
    v173 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"binding", 8u, 7u);
    v17 = v16(v15, v173, &v161);
    v5 = v17;
    if ( v17 < 0 )
    {
      v18 = 1478LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v17);
LABEL_157:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v171);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v162);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v161);
      goto LABEL_158;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v161 + 48LL))(v161, &v166);
    v5 = v17;
    if ( v17 < 0 )
    {
      v18 = 1479LL;
      goto LABEL_25;
    }
    v19 = v161;
    v20 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v161 + 56LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v162);
    v17 = v20(v19, 0LL, &v162);
    v5 = v17;
    if ( v17 < 0 )
    {
      v18 = 1480LL;
      goto LABEL_25;
    }
    v17 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
            &v162,
            &v171);
    v5 = v17;
    if ( v17 < 0 )
    {
      v18 = 1481LL;
      goto LABEL_25;
    }
    v21 = v171;
    v22 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v171 + 64LL);
    v173 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ToastGeneric", 0xDu, 0xCu);
    v23 = (__int64)v173;
    v175 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v174, L"template", 9u, 8u);
    v17 = v22(v21, v175, v23);
    v5 = v17;
    if ( v17 < 0 )
    {
      v18 = 1482LL;
      goto LABEL_25;
    }
    v160 = 0LL;
    v152 = 0LL;
    v151 = 0LL;
    v159 = 0LL;
    v158 = 0LL;
    v170 = 0LL;
    v169 = 0LL;
    v149 = 0LL;
    v157 = 0LL;
    v156 = 0LL;
    v153 = 0LL;
    v168 = 0LL;
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    memset(&v174, 0, sizeof(v174));
    v24 = 0LL;
    memset(v178, 0, sizeof(v178));
    memset(v177, 0, sizeof(v177));
    memset(v176, 0, sizeof(v176));
    v25 = v150;
    v26 = (*v150)[16];
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v160);
    v147 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v146, L"text", 5u, 4u);
    v27 = v26(v25, v147, &v160);
    v5 = v27;
    if ( v27 < 0 )
    {
      v28 = 1506LL;
LABEL_69:
      v43 = (unsigned int)v27;
      goto LABEL_70;
    }
    v29 = v160;
    v30 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v160 + 56LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v152);
    v27 = v30(v29, 0LL, &v152);
    v5 = v27;
    if ( v27 < 0 )
    {
      v28 = 1507LL;
      goto LABEL_69;
    }
    v32 = *((_DWORD *)v2 + 2);
    v33 = *((_DWORD *)v2 + 3);
    if ( *(_DWORD *)v2 == 5 )
    {
      v154[0] = 0;
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
             L"BackupReminderToastCount",
             v154) < 0 )
        v34 = 1;
      else
        v34 = v154[0] + 1;
      v154[0] = v34;
      v35 = v34 - 1;
      if ( v35 )
      {
        v36 = v35 - 1;
        if ( v36 )
        {
          if ( v36 == 1 )
          {
            v32 = 51555;
            v33 = 51558;
          }
        }
        else
        {
          v32 = 51554;
          v33 = 51557;
        }
      }
      else
      {
        v32 = 51553;
        v33 = 51556;
      }
    }
    v5 = -2147467259;
    v37 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            g_hinst,
            v32,
            v31,
            (const unsigned __int16 **)&Reserved1,
            &v142)
      || (v37 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&hstringHeader,
                  (char *)Reserved1,
                  v142),
          v37 < 0) )
    {
      v40 = 1540LL;
      goto LABEL_155;
    }
    v37 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            g_hinst,
            v33,
            v38,
            (const unsigned __int16 **)&Reserved1,
            &v142)
      || (v37 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v174,
                  (char *)Reserved1,
                  v142),
          v37 < 0) )
    {
      v40 = 1541LL;
      goto LABEL_155;
    }
    v37 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v176,
            (char *)v2[6],
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v37 < 0 )
    {
      v40 = 1542LL;
LABEL_155:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v40,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v37);
      v5 = v37;
      goto LABEL_156;
    }
    v41 = *((_DWORD *)v2 + 4);
    if ( v41 )
    {
      v37 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              g_hinst,
              v41,
              v39,
              (const unsigned __int16 **)&Reserved1,
              &v142)
        || (v37 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v178,
                    (char *)Reserved1,
                    v142),
            v37 < 0) )
      {
        v40 = 1546LL;
        goto LABEL_155;
      }
      v24 = (unsigned __int16 *)v178[0];
    }
    v42 = *((_DWORD *)v2 + 8);
    if ( v42 )
    {
      if ( !Windows::Internal::ResourceString::FindAndSize(
              g_hinst,
              v42,
              v39,
              (const unsigned __int16 **)&Reserved1,
              &v142)
        || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)v177,
                   (char *)Reserved1,
                   v142),
            v5 < 0) )
      {
        v43 = (unsigned int)v5;
        v28 = 1551LL;
LABEL_70:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v28,
          (__int64)"shell\\shell32\\lowdisk.cpp",
          (const char *)v43);
LABEL_156:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v176);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v177);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v178);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v174);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v168);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v153);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v156);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v157);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v149);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v169);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v170);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v158);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v159);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v151);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v152);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v160);
        goto LABEL_157;
      }
    }
    v44 = v150;
    v45 = (*v150)[11];
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v151);
    Reserved1 = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
    v47 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v143, (const WCHAR **)&Reserved1, v46);
    v27 = v45(v44, (GUID *)v47[1].Reserved.Reserved1, (__int64 *)&v151);
    v5 = v27;
    if ( v27 < 0 )
    {
      v28 = 1554LL;
      goto LABEL_69;
    }
    v27 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v151,
            &v159);
    v5 = v27;
    if ( v27 < 0 )
    {
      v28 = 1555LL;
      goto LABEL_69;
    }
    v48 = v152;
    v49 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v152 + 176LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v158);
    v27 = v49(v48, v159, &v158);
    v5 = v27;
    if ( v27 < 0 )
    {
      v28 = 1556LL;
      goto LABEL_69;
    }
    v50 = v160;
    v51 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v160 + 56LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v152);
    v27 = v51(v50, 1LL, &v152);
    v5 = v27;
    if ( v27 < 0 )
    {
      v28 = 1558LL;
      goto LABEL_69;
    }
    v52 = v150;
    v53 = (*v150)[11];
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v151);
    Reserved1 = (unsigned __int16 *)v174.Reserved.Reserved1;
    v55 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v143, (const WCHAR **)&Reserved1, v54);
    v27 = v53(v52, (GUID *)v55[1].Reserved.Reserved1, (__int64 *)&v151);
    v5 = v27;
    if ( v27 < 0 )
    {
      v28 = 1559LL;
      goto LABEL_69;
    }
    v27 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v151,
            &v159);
    v5 = v27;
    if ( v27 < 0 )
    {
      v28 = 1560LL;
      goto LABEL_69;
    }
    v56 = v152;
    v57 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v152 + 176LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v158);
    v27 = v57(v56, v159, &v158);
    v5 = v27;
    if ( v27 < 0 )
    {
      v28 = 1561LL;
      goto LABEL_69;
    }
    v148 = 0LL;
    v58 = v150;
    v59 = (*v150)[8];
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v148);
    v60 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))v59)(v58, &v148);
    v5 = v60;
    if ( v60 < 0 )
    {
      v61 = 1565LL;
LABEL_136:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v61,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v60);
LABEL_152:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v148);
      goto LABEL_156;
    }
    v62 = v148;
    v63 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *))(*(_QWORD *)v148 + 64LL);
    v147 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v146, L"long", 5u, 4u);
    v64 = v147;
    v144 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"duration", 9u, 8u);
    v60 = v63(v62, v144, v64);
    v5 = v60;
    if ( v60 < 0 )
    {
      v61 = 1566LL;
      goto LABEL_136;
    }
    v66 = v148;
    v67 = *(__int64 (__fastcall **)(__int64, GUID *, PVOID))(*(_QWORD *)v148 + 64LL);
    Reserved1 = (unsigned __int16 *)v176[0];
    v68 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v146, (const WCHAR **)&Reserved1, v65)[1].Reserved.Reserved1;
    v144 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"hint-toastId", 0xDu, 0xCu);
    v60 = v67(v66, v144, v68);
    v5 = v60;
    if ( v60 < 0 )
    {
      v61 = 1567LL;
      goto LABEL_136;
    }
    v69 = *((_DWORD *)v2 + 1);
    v70 = v148;
    if ( v69 )
    {
      if ( v69 == 2 )
      {
        v76 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v148 + 64LL);
        v144 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"ms-settings:storagepolicies", 0x1Cu, 0x1Bu);
        v77 = (__int64)v144;
        v147 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v146, L"launch", 7u, 6u);
        v60 = v76(v70, v147, v77);
        v5 = v60;
        if ( v60 < 0 )
        {
          v61 = 1576LL;
          goto LABEL_136;
        }
        v78 = v148;
        v79 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v148 + 64LL);
        v144 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"protocol", 9u, 8u);
        v80 = (__int64)v144;
        v147 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v146, L"activationType", 0xFu, 0xEu);
        v60 = v79(v78, v147, v80);
        v5 = v60;
        if ( v60 < 0 )
        {
          v61 = 1577LL;
          goto LABEL_136;
        }
      }
      else
      {
        v81 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v148 + 64LL);
        v144 = 0LL;
        if ( v69 == 3 )
        {
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"ms-settings:backup", 0x13u, 0x12u);
          v82 = (__int64)v144;
          v147 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v146, L"launch", 7u, 6u);
          v60 = v81(v70, v147, v82);
          v5 = v60;
          if ( v60 < 0 )
          {
            v61 = 1581LL;
            goto LABEL_136;
          }
          v83 = v148;
          v84 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v148 + 64LL);
          v144 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"protocol", 9u, 8u);
          v85 = (__int64)v144;
          v147 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v146, L"activationType", 0xFu, 0xEu);
          v60 = v84(v83, v147, v85);
          v5 = v60;
          if ( v60 < 0 )
          {
            v61 = 1582LL;
            goto LABEL_136;
          }
        }
        else
        {
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &v143,
            L"command:LaunchSystemStorage",
            0x1Cu,
            0x1Bu);
          v86 = (__int64)v144;
          v147 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v146, L"launch", 7u, 6u);
          v60 = v81(v70, v147, v86);
          v5 = v60;
          if ( v60 < 0 )
          {
            v61 = 1586LL;
            goto LABEL_136;
          }
          v87 = v148;
          v88 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v148 + 64LL);
          v144 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"Foreground", 0xBu, 0xAu);
          v89 = (__int64)v144;
          v147 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v146, L"activationType", 0xFu, 0xEu);
          v60 = v88(v87, v147, v89);
          v5 = v60;
          if ( v60 < 0 )
          {
            v61 = 1587LL;
            goto LABEL_136;
          }
        }
      }
    }
    else
    {
      v71 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v148 + 64LL);
      v144 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"ms-settings:storagesense", 0x19u, 0x18u);
      v72 = (__int64)v144;
      v147 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v146, L"launch", 7u, 6u);
      v60 = v71(v70, v147, v72);
      v5 = v60;
      if ( v60 < 0 )
      {
        v61 = 1571LL;
        goto LABEL_136;
      }
      v73 = v148;
      v74 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v148 + 64LL);
      v144 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"protocol", 9u, 8u);
      v75 = (__int64)v144;
      v147 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v146, L"activationType", 0xFu, 0xEu);
      v60 = v74(v73, v147, v75);
      v5 = v60;
      if ( v60 < 0 )
      {
        v61 = 1572LL;
        goto LABEL_136;
      }
    }
    if ( *((_DWORD *)v2 + 4) && *((_DWORD *)v2 + 8) )
    {
      v60 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlNodeSelector>(
              &v150,
              &v170);
      v5 = v60;
      if ( v60 < 0 )
      {
        v61 = 1595LL;
        goto LABEL_136;
      }
      v90 = v170;
      v91 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v170 + 48LL);
      v144 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"/toast", 7u, 6u);
      v60 = v91(v90, v144, &v168);
      v5 = v60;
      if ( v60 < 0 )
      {
        v61 = 1596LL;
        goto LABEL_136;
      }
      v92 = v150;
      v93 = (*v150)[9];
      v144 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"actions", 8u, 7u);
      v60 = v93(v92, v144, (__int64 *)&v169);
      v5 = v60;
      if ( v60 < 0 )
      {
        v61 = 1599LL;
        goto LABEL_136;
      }
      v60 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
              &v169,
              &v157);
      v5 = v60;
      if ( v60 < 0 )
      {
        v61 = 1600LL;
        goto LABEL_136;
      }
      v60 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v168 + 176LL))(v168, v157, &v153);
      v5 = v60;
      if ( v60 < 0 )
      {
        v61 = 1601LL;
        goto LABEL_136;
      }
      v94 = v150;
      v95 = (*v150)[9];
      v144 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"action", 7u, 6u);
      v60 = v95(v94, v144, (__int64 *)&v149);
      v5 = v60;
      if ( v60 < 0 )
      {
        v61 = 1604LL;
        goto LABEL_136;
      }
      v60 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
              &v149,
              &v156);
      v5 = v60;
      if ( v60 < 0 )
      {
        v61 = 1605LL;
        goto LABEL_136;
      }
      v96 = v157;
      v97 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v157 + 176LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v153);
      v60 = v97(v96, v156, &v153);
      v5 = v60;
      if ( v60 < 0 )
      {
        v61 = 1606LL;
        goto LABEL_136;
      }
      v99 = v149;
      v100 = (*v149)[8];
      Reserved1 = v24;
      v101 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          &v146,
                          (const WCHAR **)&Reserved1,
                          v98)[1].Reserved.Reserved1;
      v144 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"content", 8u, 7u);
      v60 = v100(v99, v144, v101);
      v5 = v60;
      if ( v60 < 0 )
      {
        v61 = 1607LL;
        goto LABEL_136;
      }
      v102 = v149;
      v103 = (*v149)[8];
      v144 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"Foreground", 0xBu, 0xAu);
      v104 = (__int64)v144;
      v147 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v146, L"activationType", 0xFu, 0xEu);
      v60 = v103(v102, v147, (__int64 *)v104);
      v5 = v60;
      if ( v60 < 0 )
      {
        v61 = 1608LL;
        goto LABEL_136;
      }
      v106 = v149;
      v107 = (*v149)[8];
      v108 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          &v146,
                          (const WCHAR **)v2 + 3,
                          v105)[1].Reserved.Reserved1;
      v144 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"arguments", 0xAu, 9u);
      v60 = v107(v106, v144, v108);
      v5 = v60;
      if ( v60 < 0 )
      {
        v61 = 1609LL;
        goto LABEL_136;
      }
      v110 = v149;
      v111 = (*v149)[8];
      v112 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          &v146,
                          (const WCHAR **)v2 + 3,
                          v109)[1].Reserved.Reserved1;
      v144 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"hint-actionId", 0xEu, 0xDu);
      v60 = v111(v110, v144, v112);
      v5 = v60;
      if ( v60 < 0 )
      {
        v61 = 1610LL;
        goto LABEL_136;
      }
      v113 = v150;
      v114 = (*v150)[9];
      v144 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"action", 7u, 6u);
      v60 = v114(v113, v144, (__int64 *)&v149);
      v5 = v60;
      if ( v60 < 0 )
      {
        v61 = 1613LL;
        goto LABEL_136;
      }
      v60 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
              &v149,
              &v156);
      v5 = v60;
      if ( v60 < 0 )
      {
        v61 = 1614LL;
        goto LABEL_136;
      }
      v115 = v157;
      v116 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v157 + 176LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v153);
      v60 = v116(v115, v156, &v153);
      v5 = v60;
      if ( v60 < 0 )
      {
        v61 = 1615LL;
        goto LABEL_136;
      }
      v118 = v149;
      v119 = (*v149)[8];
      Reserved1 = (unsigned __int16 *)v177[0];
      v120 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          &v146,
                          (const WCHAR **)&Reserved1,
                          v117)[1].Reserved.Reserved1;
      v144 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"content", 8u, 7u);
      v60 = v119(v118, v144, v120);
      v5 = v60;
      if ( v60 < 0 )
      {
        v61 = 1616LL;
        goto LABEL_136;
      }
      v121 = v149;
      v122 = (*v149)[8];
      v144 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"Foreground", 0xBu, 0xAu);
      v123 = (__int64)v144;
      v147 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v146, L"activationType", 0xFu, 0xEu);
      v60 = v122(v121, v147, (__int64 *)v123);
      v5 = v60;
      if ( v60 < 0 )
      {
        v61 = 1618LL;
        goto LABEL_136;
      }
      v125 = v149;
      v126 = (*v149)[8];
      v127 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          &v146,
                          (const WCHAR **)v2 + 5,
                          v124)[1].Reserved.Reserved1;
      v144 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"arguments", 0xAu, 9u);
      v60 = v126(v125, v144, v127);
      v5 = v60;
      if ( v60 < 0 )
      {
        v61 = 1619LL;
        goto LABEL_136;
      }
      v129 = v149;
      v130 = (*v149)[8];
      v131 = (__int64 *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          &v146,
                          (const WCHAR **)v2 + 5,
                          v128)[1].Reserved.Reserved1;
      v144 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"hint-actionId", 0xEu, 0xDu);
      v60 = v130(v129, v144, v131);
      v5 = v60;
      if ( v60 < 0 )
      {
        v61 = 1620LL;
        goto LABEL_136;
      }
    }
    v167 = 0LL;
    v155 = 0LL;
    v165 = 0LL;
    v144 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v143,
      L"Windows.UI.Notifications.ToastNotification",
      0x2Bu,
      0x2Au);
    v132 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
             (__int64)v144,
             &v167);
    v5 = v132;
    if ( v132 >= 0 )
    {
      v134 = v167;
      v135 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v167 + 48LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v155);
      v132 = v135(v134, v150, &v155);
      v5 = v132;
      if ( v132 >= 0 )
      {
        v132 = Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification>::As<Windows::UI::Notifications::IToastNotification2>(
                 &v155,
                 &v165);
        v5 = v132;
        if ( v132 >= 0 )
        {
          v136 = v165;
          v137 = *(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v165 + 64LL);
          v144 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v143, L"MSStorGroup", 0xCu, 0xBu);
          v132 = v137(v136, v144);
          v5 = v132;
          if ( v132 >= 0 )
          {
            v139 = v165;
            v140 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v165 + 48LL);
            v141 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v143, (const WCHAR **)v2 + 7, v138);
            v132 = v140(v139, v141[1].Reserved.Reserved1);
            v5 = v132;
            if ( v132 >= 0 )
            {
              v132 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v163 + 48LL))(
                       v163,
                       v155);
              v5 = v132;
              if ( v132 >= 0 )
              {
                v5 = 0;
                goto LABEL_151;
              }
              v133 = 1639LL;
            }
            else
            {
              v133 = 1636LL;
            }
          }
          else
          {
            v133 = 1635LL;
          }
        }
        else
        {
          v133 = 1634LL;
        }
      }
      else
      {
        v133 = 1631LL;
      }
    }
    else
    {
      v133 = 1630LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v133,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v132);
LABEL_151:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v165);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v155);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v167);
    goto LABEL_152;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5B4,
    (__int64)"shell\\shell32\\lowdisk.cpp",
    (const char *)(unsigned int)v4);
LABEL_160:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v164);
  return (unsigned int)v5;
}
