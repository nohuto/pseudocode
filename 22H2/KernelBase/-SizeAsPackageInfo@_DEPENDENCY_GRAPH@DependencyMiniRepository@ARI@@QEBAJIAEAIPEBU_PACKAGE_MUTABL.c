/*
 * XREFs of ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z @ 0x180008AAC
 * Callers:
 *     GetPackageInfo @ 0x1800081E0 (GetPackageInfo.c)
 *     GetPackageInfo3 @ 0x180008350 (GetPackageInfo3.c)
 *     _lambda_c4597b04544215135c0b06c9f79377aa_::operator() @ 0x180096814 (_lambda_c4597b04544215135c0b06c9f79377aa_--operator().c)
 * Callees:
 *     ?GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PATH@23@W4PackagePathType@@AEAIAEAPEBGAEAV?$unique_ptr@$$BY0A@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@Z @ 0x180008C58 (-GetPathValue@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJPEBU_PACKAGE_MUTABLE_PAT.c)
 *     LocalFree @ 0x1800319F0 (LocalFree.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@$$BY0A@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x180106F7C (--1-$unique_ptr@$$BY0A@GU-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@@wistd@@QE.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(
        __int64 a1,
        int a2,
        _DWORD *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        HLOCAL hMem)
{
  _DWORD *v7; // r13
  unsigned int v8; // esi
  __int64 v9; // r14
  _DWORD *v11; // r15
  int v12; // ebp
  int v13; // edx
  int v14; // ecx
  int v15; // eax
  unsigned int v16; // edi
  int PathValue; // eax
  int v18; // ebx
  __int64 *v20; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v22; // [rsp+70h] [rbp+8h] BYREF
  int v23; // [rsp+78h] [rbp+10h]

  v7 = hMem;
  v8 = a6;
  v9 = a1 + 16;
  *a3 = 0;
  *v7 = 0;
  v11 = (_DWORD *)((a4 + 16) & -(__int64)(a4 != 0));
  if ( !v8 )
    v8 = *(_DWORD *)(a1 + 12);
  v12 = 0;
  if ( !v8 )
    return 0LL;
  v13 = a2 & 0x2600F0;
  v23 = v13;
  while ( 1 )
  {
    v14 = v13;
    if ( !v13 )
      v14 = 48;
    if ( (*(_DWORD *)(v9 + 12) & 0x2C000F) != 0 )
    {
      switch ( *(_DWORD *)(v9 + 12) & 0x2C000F )
      {
        case 1:
          v15 = 32;
          break;
        case 2:
          v15 = 64;
          break;
        case 4:
          v15 = 128;
          break;
        case 8:
          v15 = 0x20000;
          break;
        case 0x40000:
          v15 = 0x40000;
          break;
        case 0x40008:
          v15 = 393216;
          break;
        case 0x200000:
          v15 = 0x200000;
          break;
        default:
          v15 = 0;
          break;
      }
    }
    else
    {
      v15 = 16;
    }
    if ( (v15 & v14) == 0 )
      goto LABEL_16;
    v16 = 0;
    v22 = 0LL;
    a6 = 0;
    hMem = 0LL;
    v20 = &v22;
    PathValue = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE::GetPathValue(v9, v11, a5, &a6);
    v18 = PathValue;
    if ( PathValue < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3EF,
        (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
        (const char *)(unsigned int)PathValue,
        (int)&v22);
      wistd::unique_ptr<unsigned short [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::~unique_ptr<unsigned short [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>(&hMem);
    }
    else
    {
      v16 = a6
          + *(_DWORD *)(v9 + 32)
          + *(unsigned __int16 *)(v9 + 36)
          + *(unsigned __int16 *)(v9 + 38)
          + 2 * (*(unsigned __int16 *)(v9 + 28) + *(unsigned __int16 *)(v9 + 30) + 40);
      if ( hMem )
        LocalFree(hMem);
      v18 = 0;
    }
    if ( v18 < 0 )
      break;
    *v7 += v16;
    ++*a3;
    v13 = v23;
LABEL_16:
    v9 += *(_DWORD *)v9 + ((*(_DWORD *)v9 & 3) != 0 ? 4 - (*(_DWORD *)v9 & 3u) : 0);
    if ( v11 )
      v11 = (_DWORD *)((char *)v11 + *v11 + ((*v11 & 3) != 0 ? 4 - (*v11 & 3u) : 0));
    if ( ++v12 >= v8 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4E6,
    (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
    (const char *)(unsigned int)v18,
    (int)v20);
  return (unsigned int)v18;
}
