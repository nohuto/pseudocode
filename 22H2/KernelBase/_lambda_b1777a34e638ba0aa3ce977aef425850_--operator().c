/*
 * XREFs of _lambda_b1777a34e638ba0aa3ce977aef425850_::operator() @ 0x180009424
 * Callers:
 *     ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180009384 (-GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800094D4 (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18000ADD0 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18003C434 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall lambda_b1777a34e638ba0aa3ce977aef425850_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  int SystemMetadataPathForPackageFamily; // eax
  unsigned int v6; // ebx
  __int64 v7; // rax
  unsigned __int16 *v8; // r9
  void **v9; // rsi
  void *v10; // rbx
  void *v11; // r8
  const unsigned __int16 *v12; // rdx
  unsigned int *v13; // r8
  __int64 result; // rax
  __int64 v15; // rdx
  char *v16; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  SystemMetadataPathForPackageFamily = ARI::Internal::GetSystemMetadataPathForPackageFamily(
                                         *(ARI::Internal **)(*(_QWORD *)a1 + 24LL),
                                         *(const unsigned __int16 **)(a1 + 8),
                                         0LL,
                                         a4);
  v6 = SystemMetadataPathForPackageFamily;
  if ( SystemMetadataPathForPackageFamily > 0 )
    v6 = (unsigned __int16)SystemMetadataPathForPackageFamily | 0x80070000;
  if ( (v6 & 0x80000000) == 0 )
  {
    v6 = -2147023537;
    v15 = 1702LL;
LABEL_14:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v15,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v6,
      (int)"GetSystemMetadataPathForPackageFamily",
      v16);
    return v6;
  }
  if ( v6 != -2147024774 )
  {
    v15 = 1704LL;
    goto LABEL_14;
  }
  v7 = State::Allocate<unsigned short>(**(unsigned int **)(a1 + 8));
  v9 = *(void ***)(a1 + 16);
  v10 = (void *)v7;
  v11 = *v9;
  if ( *v9 != (void *)v7 )
  {
    if ( v11 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
    *v9 = v10;
  }
  v12 = *(const unsigned __int16 **)(a1 + 8);
  v13 = **(unsigned int ***)(a1 + 16);
  if ( !v13 )
  {
    v6 = -2147024882;
    LODWORD(v16) = *(_DWORD *)v12;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6AB,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      (int)"Allocate %u",
      v16);
    return v6;
  }
  result = ARI::Internal::GetSystemMetadataPathForPackageFamily(*(ARI::Internal **)(*(_QWORD *)a1 + 24LL), v12, v13, v8);
  if ( (_DWORD)result )
  {
    LODWORD(v16) = **(_DWORD **)(a1 + 8);
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x6AE,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)result,
             (unsigned int)"GetSystemMetadataPathForPackageFamily %u",
             v16);
  }
  return result;
}
