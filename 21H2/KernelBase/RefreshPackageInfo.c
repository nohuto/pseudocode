/*
 * XREFs of RefreshPackageInfo @ 0x18010A0C0
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentPackageFullName @ 0x1800084D0 (GetCurrentPackageFullName.c)
 *     ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180008F58 (-LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAV.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x1800095DC (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18000B338 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18000B36C (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18000BD8C (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18000BF0C (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x18000BF40 (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ?Log_Win32Msg@in1diag3@details@wil@@YAKPEAXIPEBDK1ZZ @ 0x180096E98 (-Log_Win32Msg@in1diag3@details@wil@@YAKPEAXIPEBDK1ZZ.c)
 *     ??1AutoRtlWriterLock@Common@@QEAA@XZ @ 0x180104404 (--1AutoRtlWriterLock@Common@@QEAA@XZ.c)
 *     ??1?$AutoPtrAriHeap@VProcessPackageGraphEntry@ARI@@@ARI@@QEAA@XZ @ 0x18010740C (--1-$AutoPtrAriHeap@VProcessPackageGraphEntry@ARI@@@ARI@@QEAA@XZ.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x180107F7C (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x180108244 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x18010859C (-LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x18010DAB8 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 */

__int64 __fastcall RefreshPackageInfo(unsigned __int16 *a1)
{
  struct _PEB *v1; // rbx
  unsigned __int16 **v4; // r9
  signed int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // r15
  ARI::DependencyMiniRepository *v9; // rbx
  void *v10; // rdx
  ARI::DependencyMiniRepository::_HEADER *PackageDependencyData; // r15
  int v12; // eax
  const unsigned __int16 *v13; // rdx
  ARI::DependencyMiniRepository *v14; // rcx
  ARI::ProcessPackageGraphEntry *v15; // rax
  void *v16; // rdx
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **v17; // rsi
  const unsigned __int16 *v18; // rdx
  int DependendencyMiniRepository; // eax
  int updated; // eax
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // r9
  unsigned __int16 *v23; // [rsp+28h] [rbp-D8h]
  UINT32 packageFullNameLength; // [rsp+30h] [rbp-D0h] BYREF
  ARI::DependencyMiniRepository *v25; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v26[4]; // [rsp+40h] [rbp-C0h] BYREF
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **v27; // [rsp+48h] [rbp-B8h] BYREF
  PRTL_SRWLOCK v28; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR packageFullName[128]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v1 = NtCurrentPeb();
  if ( !ARI::Globals::packageId )
    return 15700LL;
  if ( a1 )
  {
    RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
    if ( ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::IsPackageInGraph(
           *((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **)ARI::Globals::ppg + 11),
           a1) )
    {
      RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
      return 0LL;
    }
    RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
  }
  if ( *((_QWORD *)ARI::Globals::ppg + 1) )
  {
    wil::details::in1diag3::Log_Win32Msg(
      retaddr,
      (void *)0x19F,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x32,
      (__int64)"RefreshPackageInfo() not supported if Dynamic Dependencies are in the package graph",
      (const char *)v23);
    return 50LL;
  }
  packageFullNameLength = 128;
  GetCurrentPackageFullName(&packageFullNameLength, packageFullName);
  v28 = &ARI::Globals::packageInfoLock;
  RtlAcquireSRWLockExclusive(&ARI::Globals::packageInfoLock);
  v25 = 0LL;
  v5 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, packageFullName, (const unsigned __int16 *)&v25, v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    ProcessParameters = v1->ProcessParameters;
    v9 = v25;
    *(_QWORD *)v26 = 0LL;
    v5 = ARI::DependencyMiniRepository::Open(
           (WCHAR *)v25,
           v26,
           (unsigned __int16 **)&ProcessParameters->PackageDependencyData,
           0LL);
    v6 = v5;
    if ( v5 >= 0 )
    {
      PackageDependencyData = (ARI::DependencyMiniRepository::_HEADER *)ProcessParameters->PackageDependencyData;
      v12 = ARI::DependencyMiniRepository::_HEADER::Verify(PackageDependencyData, *(unsigned __int64 *)v26);
      v6 = v12;
      if ( v12 >= 0 )
      {
        v15 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(0xA8uLL);
        if ( v15 )
          v17 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **)ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v15);
        else
          v17 = 0LL;
        v27 = v17;
        if ( v17 )
        {
          v18 = L"<PEB>";
          if ( v9 )
            v18 = (const unsigned __int16 *)v9;
          DependendencyMiniRepository = ARI::Globals::LoadDependendencyMiniRepository(
                                          PackageDependencyData,
                                          v18,
                                          (struct ARI::ProcessPackageGraphEntry *)v17);
          v6 = DependendencyMiniRepository;
          if ( DependendencyMiniRepository >= 0 )
          {
            if ( ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::IsPackageInGraph(v17[11], a1) )
            {
              ARI::ProcessPackageGraphEntry::Free((ARI **)ARI::Globals::ppg, v16);
              v27 = 0LL;
              ARI::Globals::ppg = (struct ARI::ProcessPackageGraphEntry *)v17;
              ARI::Globals::ppgStatic = (ReservedForLocalUse *)v17;
              updated = ARI::Globals::UpdateLoaderAlternatePath();
              v6 = updated;
              if ( updated >= 0 )
                v6 = 0;
              else
                ARI::DependencyMiniRepository::LogDMRRefreshPackageInfoFailed(
                  v9,
                  (const unsigned __int16 *)(unsigned int)updated,
                  v21,
                  v22);
            }
            else
            {
              v6 = 15700;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1BB,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
              (const char *)(unsigned int)DependendencyMiniRepository);
          }
        }
        else
        {
          v6 = -2147024882;
        }
        ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(
          (ARI **)&v27,
          v16);
      }
      else
      {
        v14 = (ARI::DependencyMiniRepository *)L"<PEB>";
        if ( v9 )
          v14 = v9;
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          v14,
          (const unsigned __int16 *)(unsigned int)v12,
          v13,
          0,
          0x38495241u,
          (unsigned __int16 *)PackageDependencyData);
      }
      goto LABEL_33;
    }
    v7 = 431LL;
  }
  else
  {
    v7 = 428LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)(unsigned int)v5);
LABEL_33:
  ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(&v25, v10);
  Common::AutoRtlWriterLock::~AutoRtlWriterLock(&v28);
  return v6;
}
