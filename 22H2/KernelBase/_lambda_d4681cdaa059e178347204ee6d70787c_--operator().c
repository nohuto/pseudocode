/*
 * XREFs of _lambda_d4681cdaa059e178347204ee6d70787c_::operator() @ 0x18000CBE4
 * Callers:
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18000ACE8 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18000ADD0 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x18000AE0C (-AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000CDA0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180011030 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180102480 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_d4681cdaa059e178347204ee6d70787c_::operator()(void ***a1)
{
  PVOID v2; // rax
  void **v3; // rsi
  PVOID v4; // rdi
  PVOID v5; // r8
  unsigned __int16 *v6; // rcx
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // r10
  __int64 v10; // rcx
  _WORD *v11; // rax
  __int64 v12; // rdx
  char *v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r9
  signed __int64 v16; // rdx
  __int16 v17; // ax
  char *v18; // rax
  int v19; // eax
  int v20; // ebx
  const char *v22; // rax
  __int64 v23; // rdx
  const char *v24; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = State::Allocate<unsigned short>((unsigned __int64)*a1[1] + 1);
  v3 = *a1;
  v4 = v2;
  v5 = **a1;
  if ( v5 != v2 )
  {
    if ( v5 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    *v3 = v4;
  }
  v6 = (unsigned __int16 *)**a1;
  if ( !v6 )
  {
    v22 = "Allocate";
    v20 = -2147024882;
    v23 = 1649LL;
LABEL_30:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v23,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v20,
      (int)v22,
      v24);
    return (unsigned int)v20;
  }
  v7 = RtlStringCchCopyW(v6, (unsigned __int64)*a1[1] + 1, (const unsigned __int16 *)a1[2][1]);
  if ( v7 < 0 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x675,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v7,
             (int)"RtlStringCchCopyW",
             v24);
  v8 = 0LL;
  v9 = (__int64)*a1[1] + 1;
  if ( (unsigned __int64)*a1[1] > 0x7FFFFFFE )
    v8 = 3221225485LL;
  if ( (int)v8 < 0 )
    goto LABEL_32;
  v10 = (__int64)*a1[1] + 1;
  v11 = **a1;
  if ( *a1[1] != (void *)-1LL )
  {
    do
    {
      if ( !*v11 )
        break;
      ++v11;
      --v10;
    }
    while ( v10 );
  }
  v8 = v10 == 0 ? 0xC000000D : 0;
  if ( v10 )
    v12 = v9 - v10;
  else
LABEL_32:
    v12 = 0LL;
  if ( (int)v8 < 0 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x679,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v8,
             (int)"RtlStringCchCatW PROFILE",
             v24);
  v13 = (char *)**a1 + 2 * v12;
  v14 = v9 - v12;
  if ( v9 != v12 )
  {
    v15 = 2147483646LL;
    v16 = (char *)L"\\Packages\\" - v13;
    do
    {
      if ( !v15 )
        break;
      v17 = *(_WORD *)&v13[v16];
      if ( !v17 )
        break;
      *(_WORD *)v13 = v17;
      --v15;
      v13 += 2;
      --v14;
    }
    while ( v14 );
  }
  v18 = v13 - 2;
  if ( v14 )
    v18 = v13;
  *(_WORD *)v18 = 0;
  v8 = v14 == 0 ? 0x80000005 : 0;
  if ( !v14 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x679,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v8,
             (int)"RtlStringCchCatW PROFILE",
             v24);
  v19 = RtlStringCchCatW((unsigned __int16 *)**a1, (unsigned __int64)*a1[1] + 1, (const unsigned __int16 *)a1[3][3]);
  if ( v19 >= 0 )
  {
    if ( !*(_DWORD *)a1[4] )
      return 0LL;
    v20 = StateSpace::AddRestrictedAppContainerPathIfNeccessary(
            (const unsigned __int16 **)a1[3],
            (unsigned __int16 *)**a1,
            (unsigned __int64)*a1[1]);
    if ( v20 >= 0 )
      return 0LL;
    v22 = "AddRestrictedAppContainerPathIfNeccessary";
    v23 = 1666LL;
    goto LABEL_30;
  }
  return wil::details::in1diag3::Return_NtStatusMsg(
           retaddr,
           (void *)0x67D,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v19,
           (int)"RtlStringCchCatW Family",
           v24);
}
