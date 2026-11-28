/*
 * XREFs of ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x180007FC8
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x180007ED8 (-Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 * Callees:
 *     ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x18000806C (-ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEA.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18000B338 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18000BF84 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::AllocateAndCopyPackageId(
        ARI::ProcessPackageGraphEntry *this,
        unsigned int *a2,
        struct PACKAGE_ID **a3)
{
  __int64 v3; // rdi
  unsigned int v6; // ebp
  __int64 v7; // rax
  ARI *v8; // rbx
  int v9; // eax
  void *v10; // rdx
  unsigned int v11; // edi
  struct PACKAGE_ID *v12; // rax
  int v14; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v16; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int8 *v17; // [rsp+68h] [rbp+20h] BYREF

  v3 = *((_QWORD *)this + 10);
  v6 = *(_DWORD *)(v3 + 24)
     + *(unsigned __int16 *)(v3 + 20)
     + *(unsigned __int16 *)(v3 + 22)
     + *(unsigned __int16 *)(v3 + 28);
  v7 = ARI::Allocate<unsigned char>(v6 + 48);
  v8 = (ARI *)v7;
  if ( !v7 )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x229,
      (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
      (const char *)0x8007000ELL,
      v14);
    goto LABEL_5;
  }
  v16 = v6;
  v17 = (unsigned __int8 *)(v7 + 48);
  v9 = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageId(
         (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)v3,
         (struct PACKAGE_ID *)v7,
         &v16,
         &v17);
  v11 = v9;
  if ( v9 < 0 )
  {
    if ( v9 != -2147024774 )
      goto LABEL_5;
  }
  else
  {
    v12 = (struct PACKAGE_ID *)v8;
    v8 = 0LL;
    v11 = 0;
    *a3 = v12;
  }
  *a2 = v6 + 48;
LABEL_5:
  ARI::Free(v8, v10);
  return v11;
}
