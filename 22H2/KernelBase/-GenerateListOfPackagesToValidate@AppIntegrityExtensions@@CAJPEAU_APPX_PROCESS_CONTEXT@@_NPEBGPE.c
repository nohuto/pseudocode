/*
 * XREFs of ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x1800057A4
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180006A80 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801163A0 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x1800054FC (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 *     ?GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@@Z @ 0x180005524 (-GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@.c)
 *     ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z @ 0x18000560C (-CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180006488 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z @ 0x180006A18 (-IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180008A4C (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetStagedPackageOrigin @ 0x18000D600 (GetStagedPackageOrigin.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18003635C (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003A620 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C394 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18007C294 (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x180097D3C (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x1801160A0 (ReservedForLocalUse--PackageListEntry--CreatePackageEntry.c)
 */

__int64 __fastcall AppIntegrityExtensions::GenerateListOfPackagesToValidate(
        struct _APPX_PROCESS_CONTEXT *this,
        char a2,
        const unsigned __int16 *a3,
        void *a4,
        struct _SINGLE_LIST_ENTRY **a5,
        unsigned int *a6,
        struct ZuneMusicRepairer **a7)
{
  unsigned int v8; // r12d
  _WORD *v9; // r15
  const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **v10; // r8
  struct _SINGLE_LIST_ENTRY *v11; // rsi
  int DependencyGraph; // eax
  int v13; // ebx
  __int64 v14; // rax
  _DWORD *v15; // r12
  unsigned int v16; // edx
  int v17; // eax
  unsigned __int64 v18; // rax
  const unsigned __int16 *FullName; // rax
  int v20; // eax
  int v21; // eax
  bool v22; // r8
  bool v23; // r9
  int v24; // eax
  int IsFileSystemObjectTrustable; // eax
  struct _SINGLE_LIST_ENTRY **v26; // rax
  unsigned int *v27; // rcx
  int PackageEntry; // eax
  _SINGLE_LIST_ENTRY *v29; // rcx
  int v31; // [rsp+20h] [rbp-1F8h]
  unsigned int v32; // [rsp+30h] [rbp-1E8h]
  bool v34; // [rsp+39h] [rbp-1DFh] BYREF
  bool v35; // [rsp+3Ah] [rbp-1DEh] BYREF
  struct _SINGLE_LIST_ENTRY **v36; // [rsp+40h] [rbp-1D8h]
  unsigned int *v37; // [rsp+48h] [rbp-1D0h]
  PackageOrigin origin; // [rsp+50h] [rbp-1C8h] BYREF
  unsigned int v39; // [rsp+54h] [rbp-1C4h]
  PVOID P; // [rsp+58h] [rbp-1C0h] BYREF
  PVOID v41; // [rsp+60h] [rbp-1B8h]
  void *v42; // [rsp+68h] [rbp-1B0h]
  void *v43; // [rsp+70h] [rbp-1A8h] BYREF
  struct _SINGLE_LIST_ENTRY *v44; // [rsp+78h] [rbp-1A0h]
  _QWORD v45[2]; // [rsp+80h] [rbp-198h] BYREF
  PCWSTR pszPathIn; // [rsp+90h] [rbp-188h]
  void *v47; // [rsp+98h] [rbp-180h]
  struct ZuneMusicRepairer **v48; // [rsp+A0h] [rbp-178h]
  _DWORD *v49; // [rsp+A8h] [rbp-170h]
  unsigned int *v50; // [rsp+B0h] [rbp-168h]
  struct _SINGLE_LIST_ENTRY **v51; // [rsp+B8h] [rbp-160h]
  PVOID v52; // [rsp+C0h] [rbp-158h]
  WCHAR packageFullName[128]; // [rsp+D0h] [rbp-148h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v47 = a4;
  pszPathIn = a3;
  v36 = a5;
  v51 = a5;
  v37 = a6;
  v50 = a6;
  v48 = a7;
  origin = PackageOrigin_Unknown;
  v8 = 0;
  v32 = 0;
  v9 = 0LL;
  v42 = 0LL;
  v41 = 0LL;
  if ( a7 )
    *a7 = 0LL;
  P = 0LL;
  Common::GlobalHeap::Alloc(8uLL, &P);
  v11 = (struct _SINGLE_LIST_ENTRY *)P;
  if ( P )
    *(_QWORD *)P = 0LL;
  else
    v11 = 0LL;
  v45[1] = v11;
  if ( !v11 )
  {
    v13 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x299,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)0x8007000ELL,
      v31);
    goto LABEL_68;
  }
  v11->Next = 0LL;
  DependencyGraph = ReservedForLocalUse::GetDependencyGraph(this, (struct _APPX_PROCESS_CONTEXT *)v45, v10);
  v13 = DependencyGraph;
  if ( DependencyGraph < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2A9,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)DependencyGraph,
      v31);
  if ( v13 < 0 )
  {
    v26 = v36;
    v27 = v37;
    goto LABEL_59;
  }
  v14 = v45[0];
  v15 = (_DWORD *)(v45[0] + 16LL);
  v16 = 0;
  while ( 1 )
  {
    v39 = v16;
    v49 = v15;
    if ( v16 >= *(_DWORD *)(v14 + 12) )
      break;
    v44 = 0LL;
    if ( !v15 )
    {
      v13 = -2147418113;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2B1,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)0x8000FFFFLL,
        v31);
      v8 = v32;
      v26 = v36;
      v27 = v37;
      goto LABEL_59;
    }
    v17 = StringCchLengthW(
            (const unsigned __int16 *)((char *)v15 + (unsigned int)v15[2] + 8),
            0x8000uLL,
            (unsigned __int64 *)&P);
    v13 = v17;
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2BF,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v17,
        v31);
    if ( v13 < 0 )
    {
      v8 = v32;
      v26 = v36;
      v27 = v37;
      goto LABEL_59;
    }
    if ( v9 )
    {
      if ( P <= v41 )
        goto LABEL_21;
      Common::GlobalHeap::Free(v9);
      v42 = 0LL;
    }
    v41 = P;
    v52 = P;
    v18 = 2LL * ((_QWORD)P + 1);
    if ( !is_mul_ok((unsigned __int64)P + 1, 2uLL) )
      v18 = -1LL;
    v43 = 0LL;
    Common::GlobalHeap::Alloc(v18, &v43);
    v9 = v43;
    v42 = v43;
    if ( !v43 )
    {
      v13 = -2147024882;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2CB,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)0x8007000ELL,
        v31);
      v8 = v32;
      v26 = v36;
      v27 = v37;
      goto LABEL_59;
    }
LABEL_21:
    *v9 = 0;
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v15 + 2));
    v20 = StringCchCopyW(packageFullName, 0x80uLL, FullName);
    v13 = v20;
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2D2,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v20,
        v31);
    if ( v13 < 0 )
    {
      v8 = v32;
      v26 = v36;
      v27 = v37;
      goto LABEL_59;
    }
    v21 = StringCchCopyW(
            v9,
            (unsigned __int64)v41 + 1,
            (const unsigned __int16 *)((char *)v15 + (unsigned int)v15[2] + 8));
    v13 = v21;
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2D3,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v21,
        v31);
    if ( v13 < 0 )
    {
      v8 = v32;
      v26 = v36;
      v27 = v37;
      goto LABEL_59;
    }
    if ( GetStagedPackageOrigin(packageFullName, &origin) )
    {
      v13 = -2147009284;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2DA,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)0x80073CFCLL,
        v31);
      v8 = v32;
      v26 = v36;
      v27 = v37;
      goto LABEL_59;
    }
    if ( origin == PackageOrigin_Store
      || AppIntegrityExtensions::IsIntegrityCheckRequiredSideloadedApp(origin, packageFullName) )
    {
      if ( a2 )
      {
        v24 = AppIntegrityExtensions::PerformPathConsistencyChecks(packageFullName, v9, pszPathIn, &v34);
        v13 = v24;
        if ( v24 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2E9,
            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
            (const char *)(unsigned int)v24,
            v31);
        if ( v13 < 0 )
        {
          v8 = v32;
          v26 = v36;
          v27 = v37;
          goto LABEL_59;
        }
        if ( !v34 )
        {
          v13 = -2147418113;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2EA,
            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
            (const char *)0x8000FFFFLL,
            v31);
          v8 = v32;
          v26 = v36;
          v27 = v37;
          goto LABEL_59;
        }
      }
      IsFileSystemObjectTrustable = TrustLabelAceHelpers::IsFileSystemObjectTrustable(v9, v47, v22, v23, v31, &v35);
      v13 = IsFileSystemObjectTrustable;
      if ( IsFileSystemObjectTrustable < 0 )
      {
        ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
          &AppModelRuntimeAppIntegrityFailedToQueryDirectoryTrustState,
          packageFullName,
          IsFileSystemObjectTrustable);
        v8 = v32;
        v26 = v36;
        v27 = v37;
        goto LABEL_59;
      }
      if ( v35 )
      {
        if ( (v15[3] & 0x2C000F) == 0 && v48 && !*v48 )
          ZuneMusicRepairer::CreateIfRepairNeeded(v9, packageFullName, v48);
      }
      else
      {
        PackageEntry = ReservedForLocalUse::PackageListEntry::CreatePackageEntry(packageFullName);
        v13 = PackageEntry;
        if ( PackageEntry < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2FE,
            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
            (const char *)(unsigned int)PackageEntry,
            v31);
        if ( v13 < 0 )
        {
          v8 = v32;
          v26 = v36;
          v27 = v37;
          goto LABEL_59;
        }
        v29 = v44 + 1;
        v44[1].Next = v11->Next;
        v11->Next = v29;
        ++v32;
      }
    }
    v16 = v39 + 1;
    v15 = (_DWORD *)((char *)v15 + *v15 + ((*v15 & 3) != 0 ? 4 - (*v15 & 3u) : 0));
    v14 = v45[0];
  }
  v8 = v32;
  v26 = v36;
  v27 = v37;
LABEL_59:
  if ( v13 >= 0 )
  {
    if ( v26 )
      *v26 = v11;
    *v27 = v8;
    goto LABEL_63;
  }
LABEL_68:
  if ( v11 )
  {
    ReservedForLocalUse::PackageListEntry::ClearPackageList(v11);
    Common::GlobalHeap::Free(v11);
  }
LABEL_63:
  if ( v9 )
    Common::GlobalHeap::Free(v9);
  return (unsigned int)v13;
}
