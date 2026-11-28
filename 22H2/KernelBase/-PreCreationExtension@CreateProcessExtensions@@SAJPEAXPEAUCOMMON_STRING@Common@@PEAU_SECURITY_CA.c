/*
 * XREFs of ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800073D0
 * Callers:
 *     AppXPreCreationExtension @ 0x180006D40 (AppXPreCreationExtension.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180005F90 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180006F30 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     EqualSid @ 0x180007C10 (EqualSid.c)
 *     ??4?$AutoPtr@U_SID@@$1??$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEAU2@@Z @ 0x180007C58 (--4-$AutoPtr@U_SID@@$1--$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEA.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800096F0 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18000A298 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     GetPackageStatus @ 0x18000C9E0 (GetPackageStatus.c)
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     CloseHandle @ 0x18002EC00 (CloseHandle.c)
 *     LocalFree @ 0x1800319F0 (LocalFree.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x180031E5C (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     OpenProcessToken @ 0x1800378F0 (OpenProcessToken.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x180039628 (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003A0F0 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z @ 0x18003A36C (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003A620 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x18003D1D8 (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089CA4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 *     ?PackageSidToPackageCapabilitySid@PackageSid@@SAJQEAXPEAPEAX@Z @ 0x1801128B8 (-PackageSidToPackageCapabilitySid@PackageSid@@SAJQEAXPEAPEAX@Z.c)
 *     ?GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z @ 0x180112E5C (-GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z.c)
 *     ?Init@PackageMoniker@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x180113218 (-Init@PackageMoniker@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     ?ReallocateSidLocal@ReservedForLocalUse@@YAPEAXPEAX@Z @ 0x180113C20 (-ReallocateSidLocal@ReservedForLocalUse@@YAPEAXPEAX@Z.c)
 */

__int64 __fastcall CreateProcessExtensions::PreCreationExtension(
        HANDLE TokenHandle,
        struct Common::COMMON_STRING *a2,
        struct _SECURITY_CAPABILITIES *a3,
        struct CreateProcessExtensions::ErrorContext *a4,
        struct _APPX_PROCESS_CONTEXT **a5)
{
  HANDLE v7; // rax
  int EffectivePackageMoniker; // eax
  int ProxyAppPackageFullNameSRCache; // r12d
  void *v10; // rsi
  void *v11; // r14
  PVOID *v12; // rdi
  volatile signed __int32 *v13; // r13
  volatile signed __int32 *v14; // r15
  bool v15; // dl
  _QWORD *v16; // rbx
  int v17; // eax
  unsigned __int16 **v18; // rdx
  int PackageInformationForCreateProcess; // eax
  HLOCAL v20; // rcx
  int v21; // eax
  unsigned int v22; // r8d
  int v23; // r9d
  void *v24; // rcx
  int v25; // eax
  bool v26; // zf
  unsigned int v27; // r8d
  int v28; // r9d
  unsigned int v29; // r8d
  int v30; // r9d
  void *v31; // r12
  struct CreateProcessExtensions::ErrorContext *v32; // r12
  __int16 v33; // ax
  void *v34; // rcx
  unsigned int PackageStatus; // eax
  NTSTATUS v36; // r12d
  void *v37; // rcx
  ULONG v38; // eax
  ULONG v39; // r12d
  void *v40; // rcx
  __int64 v41; // rdx
  int v42; // edx
  _QWORD *v43; // rax
  char v44; // al
  const unsigned __int16 *v45; // r8
  PVOID v46; // rdx
  ARI::CreateProcessExtensions *v47; // rcx
  int ContextForChildProcess; // eax
  struct _APPX_PROCESS_CONTEXT **v49; // rcx
  struct _APPX_PROCESS_CONTEXT *v50; // rcx
  void *v51; // rax
  void *v52; // r13
  PVOID v53; // rcx
  HKEY v54; // rcx
  unsigned int v56; // eax
  PSID *v57; // r12
  signed int LastError; // eax
  __int64 v59; // rdx
  __int64 v60; // r9
  int v61; // eax
  int v62; // eax
  int v63; // eax
  void *v64; // rdx
  void *v65; // rax
  int v66; // eax
  PVOID v67; // rcx
  __int64 v68; // r12
  void *v69; // r12
  void *v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // r9
  int ReturnLength; // [rsp+20h] [rbp-E0h]
  void **ReturnLengtha; // [rsp+20h] [rbp-E0h]
  void **v75; // [rsp+30h] [rbp-D0h]
  __int16 v76; // [rsp+60h] [rbp-A0h] BYREF
  int v77; // [rsp+62h] [rbp-9Eh] BYREF
  unsigned __int8 v78; // [rsp+66h] [rbp-9Ah]
  int v79; // [rsp+68h] [rbp-98h]
  void **v80; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v81; // [rsp+74h] [rbp-8Ch] BYREF
  int v82; // [rsp+78h] [rbp-88h]
  int v83; // [rsp+7Ch] [rbp-84h] BYREF
  HLOCAL v84; // [rsp+80h] [rbp-80h] BYREF
  PVOID P; // [rsp+88h] [rbp-78h] BYREF
  int v86; // [rsp+90h] [rbp-70h]
  unsigned int v87; // [rsp+94h] [rbp-6Ch] BYREF
  int v88; // [rsp+98h] [rbp-68h] BYREF
  HANDLE TokenHandlea; // [rsp+A0h] [rbp-60h]
  void *v90; // [rsp+A8h] [rbp-58h]
  PVOID v91; // [rsp+B0h] [rbp-50h] BYREF
  PSID pSourceSid; // [rsp+B8h] [rbp-48h] BYREF
  HLOCAL v93; // [rsp+C0h] [rbp-40h] BYREF
  void *v94; // [rsp+C8h] [rbp-38h] BYREF
  PSID pSid2; // [rsp+D0h] [rbp-30h] BYREF
  HLOCAL v96; // [rsp+D8h] [rbp-28h]
  PSID pSid; // [rsp+E0h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+E8h] [rbp-18h] BYREF
  int v99; // [rsp+F0h] [rbp-10h] BYREF
  ULONG v100; // [rsp+F4h] [rbp-Ch] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v102; // [rsp+FCh] [rbp-4h]
  HLOCAL v103; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v104; // [rsp+108h] [rbp+8h]
  PSID Sid; // [rsp+110h] [rbp+10h]
  HANDLE hObject; // [rsp+118h] [rbp+18h] BYREF
  char SystemInformation[8]; // [rsp+120h] [rbp+20h] BYREF
  __int128 v108; // [rsp+128h] [rbp+28h] BYREF
  int v109; // [rsp+138h] [rbp+38h]
  void *v110; // [rsp+140h] [rbp+40h] BYREF
  PVOID v111; // [rsp+148h] [rbp+48h] BYREF
  struct CreateProcessExtensions::ErrorContext *v112; // [rsp+150h] [rbp+50h]
  void **p_hMem; // [rsp+158h] [rbp+58h]
  void *v114; // [rsp+160h] [rbp+60h] BYREF
  char v115; // [rsp+168h] [rbp+68h]
  struct _APPX_PROCESS_CONTEXT **v116; // [rsp+170h] [rbp+70h]
  int v117; // [rsp+178h] [rbp+78h] BYREF
  unsigned __int64 v118; // [rsp+180h] [rbp+80h]
  _UNICODE_STRING UnicodeString; // [rsp+188h] [rbp+88h] BYREF
  PVOID v120[2]; // [rsp+198h] [rbp+98h] BYREF
  int v121; // [rsp+1A8h] [rbp+A8h]
  int v122; // [rsp+1ACh] [rbp+ACh]
  PVOID v123[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v124; // [rsp+1C0h] [rbp+C0h]
  PVOID v125[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  int v126; // [rsp+1D8h] [rbp+D8h]
  int v127; // [rsp+1E0h] [rbp+E0h] BYREF
  void *v128; // [rsp+1E8h] [rbp+E8h]
  _BYTE CapabilitySid[80]; // [rsp+1F0h] [rbp+F0h] BYREF
  char CapabilityGroupSid[80]; // [rsp+240h] [rbp+140h] BYREF
  PSID TokenInformation[10]; // [rsp+290h] [rbp+190h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+228h]

  v112 = a4;
  TokenHandlea = TokenHandle;
  v116 = a5;
  v7 = TokenHandle;
  hObject = 0LL;
  *((_DWORD *)a4 + 1) = 200;
  if ( TokenHandle )
  {
LABEL_2:
    v109 = 0;
    v126 = 0;
    v77 = 0;
    v108 = 0LL;
    *(_OWORD *)v125 = 0LL;
    v76 = 0;
    EffectivePackageMoniker = VerifyParametersAndGetEffectivePackageMoniker(
                                v7,
                                (__int64)a2,
                                (__int64)a3,
                                (__int64)&v108,
                                (Common::StringBuffer *)v125,
                                (bool *)&v77 + 1,
                                (bool *)&v77 + 2,
                                (bool *)&v77 + 3,
                                (char *)&v77,
                                (bool *)&v76 + 1,
                                &v76);
    ProxyAppPackageFullNameSRCache = EffectivePackageMoniker;
    if ( EffectivePackageMoniker < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x399,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)(unsigned int)EffectivePackageMoniker,
        ReturnLength);
    }
    else
    {
      if ( (_DWORD)v108 )
      {
        P = 0LL;
        Sid = 0LL;
        v117 = 0;
        v104 = 0LL;
        v10 = 0LL;
        v118 = 0LL;
        v11 = 0LL;
        v91 = 0LL;
        v12 = 0LL;
        v79 = 0;
        v83 = 0;
        v88 = 0;
        v87 = 0;
        v84 = 0LL;
        v80 = 0LL;
        v93 = 0LL;
        v96 = 0LL;
        v81 = 0;
        v86 = 0;
        v110 = 0LL;
        Common::GlobalHeap::Alloc(0x60uLL, &v110);
        v13 = (volatile signed __int32 *)v110;
        if ( v110 )
          memset_0(v110, 0, 0x60uLL);
        else
          v13 = 0LL;
        v14 = v13;
        if ( !v13 )
        {
          ProxyAppPackageFullNameSRCache = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3B8,
            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
            (const char *)0x8007000ELL,
            ReturnLength);
          v52 = (void *)*((_QWORD *)&v108 + 1);
          goto LABEL_67;
        }
        v111 = 0LL;
        Common::GlobalHeap::Alloc(0x18uLL, &v111);
        v16 = v111;
        if ( v111 )
        {
          *(_OWORD *)v111 = 0LL;
          v16[2] = 0LL;
        }
        if ( v16 )
        {
          v17 = AppXMiniRepository::Open(TokenHandlea, v15, (struct AppXMiniRepository **)&v91);
          ProxyAppPackageFullNameSRCache = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x3BE,
              (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
              (const char *)(unsigned int)v17,
              ReturnLength);
            v12 = (PVOID *)v91;
LABEL_107:
            v52 = (void *)*((_QWORD *)&v108 + 1);
LABEL_66:
            Common::GlobalHeap::Free(v16);
LABEL_67:
            Common::GlobalHeap::Free((PVOID)v14);
            LocalFree(v96);
            LocalFree(v93);
            LocalFree(v84);
            if ( v12 )
            {
              Common::GlobalHeap::Free(v12[1]);
              v53 = v12[3];
              v12[1] = 0LL;
              Common::GlobalHeap::Free(v53);
              v54 = (HKEY)*v12;
              v12[3] = 0LL;
              *((_DWORD *)v12 + 4) = 0;
              if ( (unsigned __int64)v54 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(v54);
              Common::GlobalHeap::Free(v12);
            }
            Common::GlobalHeap::Free(v11);
            Common::GlobalHeap::Free(v10);
            if ( Sid )
              RtlFreeSid(Sid);
            Common::GlobalHeap::Free(P);
            goto LABEL_74;
          }
          v12 = (PVOID *)v91;
          v78 = HIBYTE(v76);
          if ( HIBYTE(v76) )
            goto LABEL_15;
          PackageInformationForCreateProcess = AppXMiniRepository::GetPackageInformationForCreateProcess(
                                                 (AppXMiniRepository *)v91,
                                                 (const struct Common::COMMON_STRING *)&v108,
                                                 (struct Common::COMMON_STRING *)&v117,
                                                 (void **)v16,
                                                 &v87,
                                                 &v83,
                                                 (struct _SID_AND_ATTRIBUTES **)v16 + 1,
                                                 (unsigned int *)v16 + 4);
          ProxyAppPackageFullNameSRCache = PackageInformationForCreateProcess;
          if ( PackageInformationForCreateProcess < 0 )
          {
            v59 = 972LL;
          }
          else
          {
            PackageInformationForCreateProcess = AppXMiniRepository::GetDevelopmentMode(
                                                   (AppXMiniRepository *)v12,
                                                   (const struct Common::COMMON_STRING *)&v108,
                                                   &v88);
            ProxyAppPackageFullNameSRCache = PackageInformationForCreateProcess;
            if ( PackageInformationForCreateProcess >= 0 )
            {
              v104 = v118;
              v79 = v83;
LABEL_15:
              hMem = 0LL;
              v90 = (void *)*((_QWORD *)&v108 + 1);
              if ( (_BYTE)v76 )
              {
                v114 = 0LL;
                v115 = 1;
                p_hMem = &hMem;
                ProxyAppPackageFullNameSRCache = ReservedForLocalUse::GetProxyAppPackageFullNameSRCache(
                                                   (ReservedForLocalUse *)&v114,
                                                   v18);
                if ( v115 )
                  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                    p_hMem,
                    v114);
                if ( ProxyAppPackageFullNameSRCache < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x3DA,
                    (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                    (const char *)(unsigned int)ProxyAppPackageFullNameSRCache,
                    ReturnLength);
                  goto LABEL_149;
                }
                v20 = hMem;
              }
              else
              {
                v20 = (HLOCAL)*((_QWORD *)&v108 + 1);
              }
              v75 = (void **)&v81;
              ReturnLengtha = (void **)((char *)&v80 + 4);
              v21 = QueryApplicationCapabilitiesEx(v20, &v84, &v80, &v93);
              v82 = v21;
              ProxyAppPackageFullNameSRCache = v21;
              if ( v21 == -2147024444 )
                goto LABEL_29;
              if ( v21 >= 0 )
              {
                v24 = (void *)v16[1];
                if ( v24 )
                {
                  Common::GlobalHeap::Free(v24);
                  v16[1] = 0LL;
                }
                v25 = v79;
                if ( v86 == 2 )
                  v25 = 1;
                v79 = v25;
                v83 = v25;
                if ( !(_BYTE)v76 )
                {
LABEL_24:
                  v26 = (_DWORD)v80 + HIDWORD(v80) + v81 == 0;
                  *((_DWORD *)v16 + 4) = (_DWORD)v80 + HIDWORD(v80) + v81;
                  if ( !v26 )
                  {
                    if ( ProxyAppPackageFullNameSRCache >= 0 )
                    {
                      LODWORD(v75) = v81;
                      LODWORD(ReturnLengtha) = HIDWORD(v80);
                      ProxyAppPackageFullNameSRCache = ReservedForLocalUse::ReallocateCapabilityArray(
                                                         (ReservedForLocalUse *)(v16 + 1),
                                                         (struct _SID_AND_ATTRIBUTES **)v84,
                                                         (void **)(unsigned int)v80,
                                                         (unsigned int)v93,
                                                         ReturnLengtha,
                                                         (unsigned int)v96,
                                                         v75,
                                                         0);
                    }
                    ReservedForLocalUse::FreeSidsInSidArray(
                      (ReservedForLocalUse *)v84,
                      (void **)(unsigned int)v80,
                      v22,
                      v23);
                    ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v93, (void **)HIDWORD(v80), v27, v28);
                    ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v96, (void **)v81, v29, v30);
                  }
                  if ( ProxyAppPackageFullNameSRCache >= 0 )
                  {
LABEL_29:
                    if ( hMem )
                      LocalFree(hMem);
                    if ( !v78 )
                    {
                      v11 = (void *)v104;
                      if ( v104 )
                        Common::GlobalHeap::Free(0LL);
                      Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(&P, *v16);
                      v31 = (void *)v16[1];
                      if ( v31 )
                      {
                        Common::GlobalHeap::Free(0LL);
                        v10 = v31;
                      }
                    }
                    v32 = v112;
                    v33 = v87;
                    *((_DWORD *)v112 + 1) = 300;
                    if ( (v33 & 0x20) == 0 )
                    {
                      if ( (v33 & 0x800) != 0 )
                        goto LABEL_153;
                      if ( (v33 & 0x307) != 0 )
                        goto LABEL_154;
                      if ( (v33 & 0x98) != 0 )
                        goto LABEL_155;
                      v34 = v90;
                      *((_DWORD *)v32 + 1) = 400;
                      PackageStatus = GetPackageStatus(v34, &v99);
                      if ( PackageStatus )
                      {
                        ProxyAppPackageFullNameSRCache = wil::details::in1diag3::Return_Win32(
                                                           retaddr,
                                                           (void *)0x483,
                                                           (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\"
                                                                         "createprocessextensions.cpp",
                                                           (const char *)PackageStatus,
                                                           (unsigned int)ReturnLengtha);
                        goto LABEL_167;
                      }
                      if ( (v99 & 0x80000) == 0 )
                      {
                        if ( (v99 & 0x400000) == 0 )
                        {
                          if ( (v99 & 0x347) == 0 )
                          {
                            if ( (v99 & 0x98) == 0 )
                            {
                              v26 = (_BYTE)v77 == 0;
                              *((_DWORD *)v32 + 1) = 500;
                              if ( v26 )
                                goto LABEL_52;
                              v100 = 76;
                              v36 = NtQueryInformationToken(
                                      TokenHandlea,
                                      TokenAppContainerSid,
                                      TokenInformation,
                                      0x4Cu,
                                      &v100);
                              if ( v36 < 0
                                || (v36 = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType), v36 < 0) )
                              {
LABEL_158:
                                ProxyAppPackageFullNameSRCache = v36 | 0x10000000;
                                goto LABEL_167;
                              }
                              v37 = (void *)*v16;
                              if ( AppContainerSidType == ChildAppContainerSidType )
                              {
                                if ( RtlIsParentOfChildAppContainer(v37, TokenInformation[0]) )
                                {
                                  *((_DWORD *)v16 + 4) = 0;
                                  v16[1] = 0LL;
                                  Common::GlobalHeap::Free(v10);
                                  v10 = 0LL;
                                  v38 = RtlLengthSid(TokenInformation[0]);
                                  v94 = 0LL;
                                  v39 = v38;
                                  Common::GlobalHeap::Alloc(v38, &v94);
                                  v40 = v94;
                                  *v16 = v94;
                                  if ( !v40 )
                                  {
                                    ProxyAppPackageFullNameSRCache = -2147024882;
                                    v71 = 1224LL;
                                    v72 = 2147942414LL;
LABEL_166:
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      (void *)v71,
                                      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                                      (const char *)v72,
                                      (int)ReturnLengtha);
                                    goto LABEL_167;
                                  }
                                  Common::GlobalHeap::Free(P);
                                  v41 = *v16;
                                  P = 0LL;
                                  Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(
                                    &P,
                                    v41);
                                  v36 = RtlCopySid(v39, (PSID)*v16, TokenInformation[0]);
                                  if ( v36 >= 0 )
                                  {
LABEL_52:
                                    *((_BYTE *)v13 + 80) &= ~1u;
                                    if ( *v16 )
                                    {
                                      v42 = v79;
                                      if ( v79 )
                                        goto LABEL_88;
                                      if ( !v10 )
                                      {
LABEL_55:
                                        if ( BYTE1(v77) )
                                        {
                                          v43 = v16;
                                          goto LABEL_57;
                                        }
LABEL_88:
                                        v43 = 0LL;
LABEL_57:
                                        *(_QWORD *)v13 = v43;
                                        *((_QWORD *)v13 + 2) = v104 & -(__int64)(BYTE2(v77) != 0);
                                        if ( v42 || HIBYTE(v77) )
                                          v44 = 4;
                                        else
                                          v44 = 0;
                                        *((_BYTE *)v13 + 80) &= ~4u;
                                        *((_BYTE *)v13 + 80) |= v44;
                                        v45 = (const unsigned __int16 *)v78;
                                        v46 = v125[1];
                                        v47 = (ARI::CreateProcessExtensions *)TokenHandlea;
                                        *((_QWORD *)v13 + 3) = v90;
                                        *((_DWORD *)v112 + 1) = 600;
                                        ContextForChildProcess = ARI::CreateProcessExtensions::LoadContextForChildProcess(
                                                                   v47,
                                                                   v46,
                                                                   v45,
                                                                   (int)v13,
                                                                   (struct _APPX_PROCESS_CONTEXT *)ReturnLengtha);
                                        ProxyAppPackageFullNameSRCache = ContextForChildProcess;
                                        if ( ContextForChildProcess >= 0 )
                                        {
                                          v49 = v116;
                                          v14 = 0LL;
                                          *v116 = (struct _APPX_PROCESS_CONTEXT *)v13;
                                          _InterlockedAdd(v13 + 12, 1u);
                                          v50 = *v49;
                                          if ( *(_QWORD *)v50 )
                                          {
                                            P = 0LL;
                                            v10 = 0LL;
                                            v16 = 0LL;
                                          }
                                          v51 = 0LL;
                                          v12 = (PVOID *)v91;
                                          v52 = 0LL;
                                          if ( !*((_QWORD *)v50 + 2) )
                                            v51 = v11;
                                          ProxyAppPackageFullNameSRCache = 0;
                                          v11 = v51;
                                          goto LABEL_66;
                                        }
                                        v72 = (unsigned int)ContextForChildProcess;
                                        v71 = 1296LL;
                                        goto LABEL_166;
                                      }
                                      if ( v88
                                        && NtQuerySystemInformation(
                                             SystemSecurityModelInformation,
                                             SystemInformation,
                                             4u,
                                             (PULONG)&v103) >= 0
                                        && (SystemInformation[0] & 2) != 0
                                        || (*(_DWORD *)&UnicodeString.Length = 1703960,
                                            UnicodeString.Buffer = L"protectedApp",
                                            RtlDeriveCapabilitySidsFromName(
                                              &UnicodeString,
                                              CapabilityGroupSid,
                                              CapabilitySid) < 0)
                                        || (v56 = *((_DWORD *)v16 + 4), v82 = 0, (v102 = v56) == 0) )
                                      {
LABEL_87:
                                        v42 = v79;
                                        goto LABEL_55;
                                      }
                                      v57 = (PSID *)v10;
                                      while ( !EqualSid(*v57, CapabilitySid) )
                                      {
                                        v57 += 2;
                                        if ( ++v82 >= v102 )
                                          goto LABEL_87;
                                      }
                                      *((_BYTE *)v13 + 80) |= 1u;
                                    }
                                    v42 = v79;
                                    if ( v79 )
                                      goto LABEL_88;
                                    goto LABEL_55;
                                  }
                                  goto LABEL_158;
                                }
                                ProxyAppPackageFullNameSRCache = -2147418113;
                              }
                              else
                              {
                                if ( RtlEqualSid(v37, TokenInformation[0]) )
                                  goto LABEL_52;
                                ProxyAppPackageFullNameSRCache = -2147024809;
                              }
LABEL_167:
                              v52 = v90;
                              goto LABEL_66;
                            }
LABEL_155:
                            ProxyAppPackageFullNameSRCache = -2147009190;
                            goto LABEL_167;
                          }
LABEL_154:
                          ProxyAppPackageFullNameSRCache = -2147009284;
                          goto LABEL_167;
                        }
LABEL_153:
                        ProxyAppPackageFullNameSRCache = -2147009265;
                        goto LABEL_167;
                      }
                    }
                    ProxyAppPackageFullNameSRCache = -2147009280;
                    goto LABEL_167;
                  }
                  v70 = (void *)v16[1];
                  if ( v70 )
                    Common::GlobalHeap::Free(v70);
                  v67 = (PVOID)*v16;
                  goto LABEL_147;
                }
                v122 = 0;
                v121 = 0;
                v127 = v108;
                v128 = v90;
                v124 = 0LL;
                *(_OWORD *)v120 = 0LL;
                *(_OWORD *)v123 = 0LL;
                v61 = Common::PackageMoniker::Init(
                        (Common::PackageMoniker *)v120,
                        (const struct Common::COMMON_STRING *)&v127);
                ProxyAppPackageFullNameSRCache = v61;
                if ( v61 >= 0 )
                {
                  pSid = 0LL;
                  v62 = PackageSid::FamilyMonikerStringToSid((const struct Common::COMMON_STRING *)v123, &pSid);
                  ProxyAppPackageFullNameSRCache = v62;
                  if ( v62 >= 0 )
                  {
                    pSourceSid = 0LL;
                    v63 = PackageSid::PackageSidToPackageCapabilitySid(pSid, &pSourceSid);
                    ProxyAppPackageFullNameSRCache = v63;
                    if ( v63 >= 0 )
                    {
                      v65 = ReservedForLocalUse::ReallocateSidLocal(pSourceSid, v64);
                      pSid2 = 0LL;
                      v103 = v65;
                      v66 = PackageSid::PackageSidToPackageCapabilitySid(Sid, &pSid2);
                      ProxyAppPackageFullNameSRCache = v66;
                      if ( v66 >= 0 )
                      {
                        v68 = 0LL;
                        if ( (_DWORD)v80 )
                        {
                          while ( 1 )
                          {
                            v94 = (void *)(unsigned int)v68;
                            if ( EqualSid(*((PSID *)v84 + v68), pSid2) )
                              break;
                            v68 = (unsigned int)(v68 + 1);
                            if ( (unsigned int)v68 >= (unsigned int)v80 )
                              goto LABEL_132;
                          }
                          v69 = v94;
                          LocalFree(*((HLOCAL *)v84 + (_QWORD)v94));
                          *((_QWORD *)v84 + (_QWORD)v69) = v103;
                          ProxyAppPackageFullNameSRCache = v82;
                        }
                        else
                        {
LABEL_132:
                          LocalFree(v103);
                          ProxyAppPackageFullNameSRCache = -2147418113;
                        }
                        if ( pSid2 )
                          RtlFreeSid(pSid2);
                        if ( pSourceSid )
                          RtlFreeSid(pSourceSid);
                        if ( pSid )
                          RtlFreeSid(pSid);
                        if ( v123[1] )
                          Common::GlobalHeap::Free(v123[1]);
                        if ( v120[1] )
                          Common::GlobalHeap::Free(v120[1]);
                        goto LABEL_24;
                      }
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x416,
                        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                        (const char *)(unsigned int)v66,
                        (int)&v80 + 4);
                      if ( pSid2 )
                        RtlFreeSid(pSid2);
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x40F,
                        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                        (const char *)(unsigned int)v63,
                        (int)&v80 + 4);
                    }
                    if ( pSourceSid )
                      RtlFreeSid(pSourceSid);
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x40C,
                      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                      (const char *)(unsigned int)v62,
                      (int)&v80 + 4);
                  }
                  if ( pSid )
                    RtlFreeSid(pSid);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x40A,
                    (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                    (const char *)(unsigned int)v61,
                    (int)&v80 + 4);
                }
                if ( v123[1] )
                  Common::GlobalHeap::Free(v123[1]);
                v67 = v120[1];
LABEL_147:
                if ( v67 )
                  Common::GlobalHeap::Free(v67);
              }
LABEL_149:
              if ( hMem )
                LocalFree(hMem);
              goto LABEL_167;
            }
            v59 = 976LL;
          }
          v60 = (unsigned int)PackageInformationForCreateProcess;
        }
        else
        {
          ProxyAppPackageFullNameSRCache = -2147024882;
          v59 = 955LL;
          v60 = 2147942414LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v59,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
          (const char *)v60,
          ReturnLength);
        goto LABEL_107;
      }
      *a5 = 0LL;
      ProxyAppPackageFullNameSRCache = 0;
    }
    v52 = (void *)*((_QWORD *)&v108 + 1);
LABEL_74:
    if ( v125[1] )
      Common::GlobalHeap::Free(v125[1]);
    if ( v52 )
      Common::GlobalHeap::Free(v52);
    goto LABEL_78;
  }
  if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xBu, &hObject) )
  {
    v7 = hObject;
    TokenHandlea = hObject;
    goto LABEL_2;
  }
  LastError = GetLastError();
  ProxyAppPackageFullNameSRCache = LastError;
  if ( LastError > 0 )
    ProxyAppPackageFullNameSRCache = (unsigned __int16)LastError | 0x80070000;
LABEL_78:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return (unsigned int)ProxyAppPackageFullNameSRCache;
}
