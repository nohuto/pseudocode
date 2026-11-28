/*
 * XREFs of ?ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x180008748
 * Callers:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z @ 0x180008590 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTA.c)
 * Callees:
 *     ?ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x180008834 (-ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEA.c)
 *     ?GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAIAEAPEBGAEAV?$unique_ptr@$$BY0A@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@Z @ 0x180008C58 (-GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PAT.c)
 *     LocalFree @ 0x1800319F0 (LocalFree.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::ConvertToPackageInfo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct PACKAGE_INFO *a4,
        unsigned int *a5,
        unsigned __int8 **a6)
{
  int PathValue; // eax
  unsigned int v9; // ebx
  __int64 v10; // rbp
  unsigned __int8 **v11; // r14
  unsigned int *v12; // r15
  unsigned __int8 *v13; // rdi
  size_t v14; // r8
  void *v15; // rdx
  unsigned __int8 *v16; // rcx
  __int64 v18; // rdx
  void *Src; // [rsp+30h] [rbp-38h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  size_t Size; // [rsp+88h] [rbp+20h] BYREF

  a4->reserved = 0;
  a4->flags = 0;
  Src = 0LL;
  LODWORD(Size) = 0;
  hMem = 0LL;
  PathValue = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::GetPathValue(a1, a2, a3, &Size);
  v9 = PathValue;
  if ( PathValue < 0 )
  {
    v18 = 1096LL;
  }
  else
  {
    v10 = (unsigned int)Size;
    v11 = a6;
    v12 = a5;
    if ( (_DWORD)Size )
    {
      v13 = *a6;
      v14 = (unsigned int)Size;
      v15 = Src;
      v16 = *a6;
      a4->path = (PWSTR)*a6;
      memcpy_0(v16, v15, v14);
      *v12 -= v10;
      *v11 = &v13[v10];
    }
    else
    {
      a4->path = 0LL;
    }
    PathValue = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageInfo(
                  (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(a1 + 8),
                  a4,
                  v12,
                  v11);
    v9 = PathValue;
    if ( PathValue >= 0 )
    {
      v9 = 0;
      goto LABEL_6;
    }
    v18 = 1110LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
    (const char *)(unsigned int)PathValue,
    (int)&Src);
LABEL_6:
  if ( hMem )
    LocalFree(hMem);
  return v9;
}
