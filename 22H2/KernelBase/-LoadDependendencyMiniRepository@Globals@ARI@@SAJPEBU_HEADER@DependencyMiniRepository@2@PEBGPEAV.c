/*
 * XREFs of ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180008F58
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x180007ED8 (-Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     AddDependencyToProcessPackageGraph @ 0x180108EB0 (AddDependencyToProcessPackageGraph.c)
 *     RefreshPackageInfo @ 0x180109C00 (RefreshPackageInfo.c)
 * Callees:
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18000B338 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18000B594 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18000BF84 (-Free@ARI@@YAXPEAX@Z.c)
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetCurrentDirectoryW @ 0x18007A210 (SetCurrentDirectoryW.c)
 *     memcpy_0 @ 0x1800B6D17 (memcpy_0.c)
 */

__int64 __fastcall ARI::Globals::LoadDependendencyMiniRepository(
        const struct ARI::DependencyMiniRepository::_HEADER *Src,
        const unsigned __int16 *a2,
        struct ARI::ProcessPackageGraphEntry *a3)
{
  struct _PEB *v3; // rsi
  ARI *v7; // rax
  void *v8; // rdx
  ARI *v9; // rbx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rdi
  int v11; // eax
  unsigned int v12; // edi
  signed int LastError; // eax
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = NtCurrentPeb();
  v7 = (ARI *)ARI::Allocate<unsigned char>(*((unsigned int *)Src + 2));
  v9 = v7;
  if ( v7 )
  {
    memcpy_0(v7, Src, *((unsigned int *)Src + 2));
    ProcessParameters = v3->ProcessParameters;
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessParameters->PackageDependencyData);
    ProcessParameters->PackageDependencyData = 0LL;
    v11 = ARI::ProcessPackageGraphEntry::Attach(a3, v9, a2, 3LL);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAF,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
        (const char *)(unsigned int)v11,
        v15);
    }
    else
    {
      v9 = 0LL;
      if ( (v3->BitField & 2) == 0
        || SetCurrentDirectoryW((LPCWSTR)(*(unsigned int *)(*((_QWORD *)a3 + 11) + 24LL) + *((_QWORD *)a3 + 11) + 24LL)) )
      {
        v12 = 0;
      }
      else
      {
        LastError = GetLastError();
        v12 = LastError;
        if ( LastError > 0 )
          v12 = (unsigned __int16)LastError | 0x80070000;
      }
    }
  }
  else
  {
    v12 = -2147024882;
  }
  ARI::Free(v9, v8);
  return v12;
}
