/*
 * XREFs of ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180002030
 * Callers:
 *     ?GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x180001F90 (-GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18000ADD0 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x18000AE0C (-AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000CDA0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180011030 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180036D34 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180102480 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetSecureStateRootPathInternal(
        StateSpace *this,
        __int64 a2,
        struct StateSpace::BucketRootPath *a3)
{
  __int64 v3; // rdx
  unsigned __int16 *v6; // rbx
  int UserProfileFolderPath; // eax
  unsigned __int16 *v8; // r15
  unsigned int v9; // edi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // r14
  int v15; // eax
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // rdx
  unsigned __int16 *v18; // rax
  unsigned __int64 v19; // rcx
  char *v20; // r8
  unsigned __int64 v21; // rdx
  __int64 v22; // r9
  signed __int64 v23; // rcx
  __int16 v24; // ax
  char *v25; // rax
  int v26; // eax
  const char *v27; // r9
  unsigned __int64 v28; // rcx
  unsigned __int16 *v29; // rax
  unsigned __int64 v30; // rdx
  char *v31; // r8
  unsigned __int64 v32; // rcx
  __int64 v33; // r9
  signed __int64 v34; // rdx
  __int16 v35; // ax
  char *v36; // rax
  int v37; // eax
  unsigned int v39; // eax
  __int64 v40; // rdx
  int v41; // [rsp+20h] [rbp-68h]
  const char *v42; // [rsp+20h] [rbp-68h]
  char *v43; // [rsp+28h] [rbp-60h]
  __int128 v44; // [rsp+40h] [rbp-48h] BYREF
  int v45; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned __int16 *P; // [rsp+90h] [rbp+8h]

  v3 = *((_QWORD *)this + 2);
  v45 = 0;
  v6 = 0LL;
  P = 0LL;
  v44 = 0LL;
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(4LL, v3, &v44);
  v8 = (unsigned __int16 *)*((_QWORD *)&v44 + 1);
  v9 = UserProfileFolderPath;
  if ( UserProfileFolderPath < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x747,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserProfileFolderPath,
      (int)"GetUserProfileFolderPath",
      v43);
    goto LABEL_40;
  }
  v10 = *((unsigned int *)this + 8) + (unsigned __int64)*((unsigned int *)this + 13);
  v11 = v10 + (unsigned int)v44 + 11LL;
  if ( *(_DWORD *)this )
    v11 = v10 + (unsigned int)v44 + 23LL;
  v12 = v11 + 1;
  v13 = (unsigned __int16 *)State::Allocate<unsigned short>(v11 + 1);
  v14 = v13;
  if ( !v13 )
  {
    v9 = -2147024882;
    LODWORD(v43) = v11;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x754,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      (int)"Allocate %d",
      v43);
    goto LABEL_40;
  }
  P = v13;
  v6 = v13;
  v15 = RtlStringCchCopyW(v13, v11 + 1, v8);
  if ( v15 < 0 )
  {
    v39 = wil::details::in1diag3::Return_NtStatusMsg(
            retaddr,
            (void *)0x758,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)(unsigned int)v15,
            (int)"RtlStringCchCopyW %ws %d",
            (const char *)v8,
            v11);
LABEL_54:
    v9 = v39;
    goto LABEL_40;
  }
  v16 = v12 > 0x7FFFFFFF ? 0xC000000D : 0;
  if ( v12 > 0x7FFFFFFF )
    goto LABEL_47;
  v17 = v11 + 1;
  v18 = v6;
  do
  {
    if ( !*v18 )
      break;
    ++v18;
    --v17;
  }
  while ( v17 );
  v16 = v17 == 0 ? 0xC000000D : 0;
  if ( v17 )
    v19 = v12 - v17;
  else
LABEL_47:
    v19 = 0LL;
  if ( (v16 & 0x80000000) != 0LL )
    goto LABEL_52;
  v20 = (char *)&v14[v19];
  v21 = v12 - v19;
  if ( v12 != v19 )
  {
    v22 = 2147483646LL;
    v23 = (char *)L"\\Packages\\" - v20;
    do
    {
      if ( !v22 )
        break;
      v24 = *(_WORD *)&v20[v23];
      if ( !v24 )
        break;
      *(_WORD *)v20 = v24;
      --v22;
      v20 += 2;
      --v21;
    }
    while ( v21 );
  }
  v25 = v20 - 2;
  if ( v21 )
    v25 = v20;
  *(_WORD *)v25 = 0;
  v16 = v21 == 0 ? 0x80000005 : 0;
  if ( !v21 )
  {
LABEL_52:
    LODWORD(v43) = v11;
    v42 = "RtlStringCchCatW PROFILE_SUBDIR %d";
    v40 = 1884LL;
    goto LABEL_53;
  }
  v26 = RtlStringCchCatW(v14, v11 + 1, *((const unsigned __int16 **)this + 3));
  if ( v26 < 0 )
  {
    LODWORD(v43) = v11;
    v42 = "RtlStringCchCatW Family %d";
    v40 = 1888LL;
LABEL_51:
    v16 = (unsigned int)v26;
LABEL_53:
    v39 = wil::details::in1diag3::Return_NtStatusMsg(
            retaddr,
            (void *)v40,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)v16,
            (int)v42,
            v43);
    goto LABEL_54;
  }
  v27 = v12 > 0x7FFFFFFF ? (const char *)0xC000000DLL : 0LL;
  if ( v12 > 0x7FFFFFFF )
    goto LABEL_49;
  v28 = v11 + 1;
  v29 = v14;
  do
  {
    if ( !*v29 )
      break;
    ++v29;
    --v28;
  }
  while ( v28 );
  v27 = v28 == 0 ? (const char *)0xC000000DLL : 0LL;
  if ( v28 )
    v30 = v12 - v28;
  else
LABEL_49:
    v30 = 0LL;
  if ( (int)v27 < 0 )
    goto LABEL_56;
  v31 = (char *)&v14[v30];
  v32 = v12 - v30;
  if ( v12 != v30 )
  {
    v33 = 2147483646LL;
    v34 = (char *)L"\\" - v31;
    do
    {
      if ( !v33 )
        break;
      v35 = *(_WORD *)&v31[v34];
      if ( !v35 )
        break;
      *(_WORD *)v31 = v35;
      --v33;
      v31 += 2;
      --v32;
    }
    while ( v32 );
  }
  v36 = v31 - 2;
  if ( v32 )
    v36 = v31;
  *(_WORD *)v36 = 0;
  v27 = v32 == 0 ? (const char *)0x80000005LL : 0LL;
  if ( !v32 )
  {
LABEL_56:
    LODWORD(v43) = v11;
    v39 = wil::details::in1diag3::Return_NtStatusMsg(
            retaddr,
            (void *)0x764,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            v27,
            (int)"RtlStringCchCatW \\ %d",
            v43);
    goto LABEL_54;
  }
  v26 = RtlStringCchCatW(v14, v11 + 1, *((const unsigned __int16 **)this + 2));
  if ( v26 < 0 )
  {
    LODWORD(v43) = v11;
    v42 = "RtlStringCchCatW userSid %d";
    v40 = 1894LL;
    goto LABEL_51;
  }
  v37 = StateSpace::AddRestrictedAppContainerPathIfNeccessary(this, v14, v11);
  v9 = v37;
  if ( v37 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x76A,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v37,
      v41);
  }
  else
  {
    v6 = 0LL;
    *(_QWORD *)a3 = v14;
    P = 0LL;
    v9 = 0;
    *((_DWORD *)a3 + 2) = v11;
  }
LABEL_40:
  if ( v8 )
    Common::GlobalHeap::Free(v8);
  if ( v6 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v9;
}
