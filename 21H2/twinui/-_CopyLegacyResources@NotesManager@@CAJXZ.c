/*
 * XREFs of ?_CopyLegacyResources@NotesManager@@CAJXZ @ 0x1802E2A08
 * Callers:
 *     _lambda_964bbc7011c39bf77bc6945f1ad35766_::operator() @ 0x1800CA238 (_lambda_964bbc7011c39bf77bc6945f1ad35766_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180031AA8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003E79C (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009CC3C (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012D4E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1CopyLegacyResources@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CB39C (--1CopyLegacyResources@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@CopyLegacyResources@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802D2104 (-StartActivity@CopyLegacyResources@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 NotesManager::_CopyLegacyResources(void)
{
  HRESULT v0; // eax
  unsigned int LastError; // ebx
  int v2; // eax
  HRESULT v3; // eax
  int v4; // eax
  int v5; // eax
  const char *v6; // r9
  __int64 v7; // rdx
  int v8; // edx
  PWSTR v10; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C8h]
  __int64 v12; // [rsp+48h] [rbp-C0h]
  PWSTR ppszPath; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+58h] [rbp-B0h]
  __int64 v15; // [rsp+60h] [rbp-A8h]
  LPCWSTR lpNewFileName[3]; // [rsp+68h] [rbp-A0h] BYREF
  LPCWSTR pszPath[3]; // [rsp+80h] [rbp-88h] BYREF
  LPCWSTR v18[4]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v19[40]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v18[3] = (LPCWSTR)-2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)"CopyLegacyResources");
  v19[0] = &NotesManagerTraceLogging::CopyLegacyResources::`vftable';
  NotesManagerTraceLogging::CopyLegacyResources::StartActivity((NotesManagerTraceLogging::CopyLegacyResources *)v19);
  ppszPath = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v14 = -1LL;
  v15 = -1LL;
  v0 = SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0, 0LL, &ppszPath);
  LastError = v0;
  if ( v0 >= 0 )
  {
    memset(pszPath, 0, sizeof(pszPath));
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)pszPath,
           (__int64)L"%s%s%s",
           ppszPath,
           L"\\Microsoft\\Sticky Notes\\",
           L"StickyNotes.snt");
    LastError = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFFD,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v2);
LABEL_23:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
      goto LABEL_24;
    }
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    v3 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, &v10);
    LastError = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1000,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v3);
LABEL_22:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      goto LABEL_23;
    }
    memset(lpNewFileName, 0, sizeof(lpNewFileName));
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)lpNewFileName,
           (__int64)L"%s%s%s",
           v10,
           L"\\Packages\\Microsoft.MicrosoftStickyNotes_8wekyb3d8bbwe\\LocalState\\Legacy\\",
           L"ThresholdNotes.snt");
    LastError = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1003,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v4);
LABEL_21:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpNewFileName);
      goto LABEL_22;
    }
    if ( !PathFileExistsW(pszPath[0]) || PathFileExistsW(lpNewFileName[0]) )
    {
      LastError = 0;
      goto LABEL_21;
    }
    memset(v18, 0, 24);
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)v18,
           (__int64)L"%s%s",
           v10,
           L"\\Packages\\Microsoft.MicrosoftStickyNotes_8wekyb3d8bbwe\\LocalState\\Legacy\\");
    LastError = v5;
    if ( v5 >= 0 )
    {
      if ( SHCreateDirectoryExW(0LL, v18[0], 0LL) )
      {
        v7 = 4106LL;
      }
      else
      {
        if ( !CopyFileExW(pszPath[0], lpNewFileName[0], 0LL, 0LL, 0LL, 0) )
        {
          wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v19, v8);
          LastError = 0;
          goto LABEL_19;
        }
        v7 = 4107LL;
      }
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v7,
                    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v6);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1009,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v5);
    }
LABEL_19:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFFA,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v0);
LABEL_24:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  NotesManagerTraceLogging::CopyLegacyResources::~CopyLegacyResources((NotesManagerTraceLogging::CopyLegacyResources *)v19);
  return LastError;
}
