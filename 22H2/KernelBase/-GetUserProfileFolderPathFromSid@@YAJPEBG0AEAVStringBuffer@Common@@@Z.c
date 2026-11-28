/*
 * XREFs of ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x180037150
 * Callers:
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180036D34 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     PathCchCombineEx @ 0x180030060 (PathCchCombineEx.c)
 *     CompareStringOrdinal @ 0x180033F90 (CompareStringOrdinal.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180035CE0 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x180035EC4 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180036064 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180036250 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180036D34 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089CA4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall GetUserProfileFolderPathFromSid(
        PCWSTR pszPathIn,
        const unsigned __int16 *a2,
        struct Common::StringBuffer *this)
{
  __int64 v3; // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  LSTATUS v10; // eax
  int StringValue; // eax
  WCHAR *v12; // rsi
  int UserProfileFolderPath; // eax
  HRESULT v14; // eax
  unsigned __int16 *v15; // rdi
  int v16; // eax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  int dwFlags; // [rsp+28h] [rbp-39h]
  int dwFlagsa; // [rsp+28h] [rbp-39h]
  unsigned int dwFlagsb; // [rsp+28h] [rbp-39h]
  HKEY hKey; // [rsp+38h] [rbp-29h] BYREF
  PWSTR pszPathOut[2]; // [rsp+40h] [rbp-21h] BYREF
  int v26; // [rsp+50h] [rbp-11h]
  PCWSTR pszPathIna[2]; // [rsp+58h] [rbp-9h] BYREF
  int v28; // [rsp+68h] [rbp+7h]
  PCWSTR Path[2]; // [rsp+70h] [rbp+Fh] BYREF
  int v30; // [rsp+80h] [rbp+1Fh]
  PWSTR v31[2]; // [rsp+88h] [rbp+27h] BYREF
  int v32; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  unsigned int v34; // [rsp+E0h] [rbp+7Fh] BYREF

  *(_OWORD *)pszPathOut = 0LL;
  v26 = 0;
  v3 = -1LL;
  do
    ++v3;
  while ( pszPathIn[v3] );
  v7 = Common::StringBuffer::SetLength((Common::StringBuffer *)pszPathOut, (int)v3 + 70);
  v8 = v7;
  if ( v7 < 0 )
  {
    v18 = 36LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v7,
      dwFlags);
    goto LABEL_26;
  }
  if ( v26 )
    v9 = v26 - 1;
  else
    v9 = 0;
  v7 = PathCchCombineEx(
         pszPathOut[1],
         (unsigned int)(v9 + 1),
         pszPathIn,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\User Shell Folders",
         0);
  v8 = v7;
  if ( v7 < 0 )
  {
    v18 = 42LL;
    goto LABEL_32;
  }
  hKey = 0LL;
  v10 = Common::RegistryKey::Open(&hKey, HKEY_USERS, pszPathOut[1], 0x20019u);
  v8 = v10;
  if ( v10 >= 0 )
  {
    v30 = 0;
    *(_OWORD *)Path = 0LL;
    StringValue = Common::RegistryKey::GetStringValue(
                    (Common::RegistryKey *)&hKey,
                    a2,
                    0xFFFFFFFFFFFFFFFFuLL,
                    (struct Common::StringBuffer *)Path,
                    &v34);
    v12 = (WCHAR *)Path[1];
    v8 = StringValue;
    if ( StringValue < 0 )
    {
      v19 = 49LL;
    }
    else
    {
      if ( (unsigned int)(RtlDetermineDosPathNameType_U(Path[1]) - 1) > 1 )
      {
        v28 = 0;
        *(_OWORD *)pszPathIna = 0LL;
        UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(
                                  5LL,
                                  pszPathIn,
                                  (Common::StringBuffer *)pszPathIna);
        v8 = UserProfileFolderPath;
        if ( UserProfileFolderPath < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x40,
            (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
            (const char *)(unsigned int)UserProfileFolderPath,
            dwFlagsa);
        }
        else if ( CompareStringOrdinal(v12, 13, L"%USERPROFILE%", 13, 1) == 2 )
        {
          v32 = 0;
          *(_OWORD *)v31 = 0LL;
          v14 = Common::StringBuffer::SetLength(
                  (Common::StringBuffer *)v31,
                  LODWORD(Path[0]) - 12 + LODWORD(pszPathIna[0]));
          v15 = v31[1];
          v8 = v14;
          if ( v14 < 0 )
          {
            v20 = 75LL;
          }
          else
          {
            if ( v32 )
              v16 = v32 - 1;
            else
              v16 = 0;
            v14 = PathCchCombineEx(v31[1], (unsigned int)(v16 + 1), pszPathIna[1], v12 + 14, 0);
            v8 = v14;
            if ( v14 < 0 )
            {
              v20 = 80LL;
            }
            else
            {
              v14 = Common::StringBuffer::SetValueFromString(this, v15);
              v8 = v14;
              if ( v14 >= 0 )
              {
                if ( v15 )
                  Common::GlobalHeap::Free(v15);
                if ( pszPathIna[1] )
                  Common::GlobalHeap::Free((PVOID)pszPathIna[1]);
                goto LABEL_21;
              }
              v20 = 82LL;
            }
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v20,
            (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
            (const char *)(unsigned int)v14,
            dwFlagsb);
          if ( v15 )
            Common::GlobalHeap::Free(v15);
        }
        else
        {
          v8 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x56,
                 (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                 (const char *)0xA1,
                 dwFlagsb);
        }
        if ( pszPathIna[1] )
          Common::GlobalHeap::Free((PVOID)pszPathIna[1]);
        goto LABEL_22;
      }
      StringValue = Common::StringBuffer::SetValueFromString(this, v12);
      v8 = StringValue;
      if ( StringValue >= 0 )
      {
LABEL_21:
        v8 = 0;
        goto LABEL_22;
      }
      v19 = 55LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)StringValue,
      dwFlagsa);
LABEL_22:
    if ( v12 )
      Common::GlobalHeap::Free(v12);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2D,
    (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
    (const char *)(unsigned int)v10,
    dwFlags);
LABEL_24:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
LABEL_26:
  if ( pszPathOut[1] )
    Common::GlobalHeap::Free(pszPathOut[1]);
  return v8;
}
