/*
 * XREFs of ?_CopyLegacyResources@NotesManager@@CGJXZ @ 0x102F104A
 * Callers:
 *     _lambda_0151405883d0c4f30d21294d25d3ebbf_::operator() @ 0x101449C3 (_lambda_0151405883d0c4f30d21294d25d3ebbf_--operator().c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A8D7 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B489 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1010B4EA (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?StartActivity@CopyLegacyResources@NotesManagerTraceLogging@@QAEXXZ @ 0x102E5383 (-StartActivity@CopyLegacyResources@NotesManagerTraceLogging@@QAEXXZ.c)
 */

int __thiscall NotesManager::_CopyLegacyResources(void *this)
{
  void *v1; // eax
  int LastError; // esi
  void *v3; // eax
  void *v4; // eax
  void *v5; // eax
  void *v6; // eax
  int v7; // ecx
  volatile signed __int32 *v8; // edi
  struct NotesManagerLogging *v9; // eax
  struct NotesManagerLogging *v10; // eax
  void *v12; // [esp+0h] [ebp-118h]
  const char *v13; // [esp+4h] [ebp-114h]
  const char *v14; // [esp+8h] [ebp-110h]
  LPCWSTR v15[3]; // [esp+10h] [ebp-108h] BYREF
  LPCWSTR pszPath[3]; // [esp+1Ch] [ebp-FCh] BYREF
  LPCWSTR lpNewFileName[3]; // [esp+28h] [ebp-F0h] BYREF
  PWSTR ppszPath; // [esp+34h] [ebp-E4h] BYREF
  int v19; // [esp+38h] [ebp-E0h]
  int v20; // [esp+3Ch] [ebp-DCh]
  PWSTR v21; // [esp+40h] [ebp-D8h] BYREF
  int v22; // [esp+44h] [ebp-D4h]
  int v23; // [esp+48h] [ebp-D0h]
  void **v24; // [esp+4Ch] [ebp-CCh] BYREF
  _BYTE v25[12]; // [esp+50h] [ebp-C8h] BYREF
  int v26; // [esp+5Ch] [ebp-BCh]
  int v27; // [esp+68h] [ebp-B0h]
  GUID ActivityId; // [esp+70h] [ebp-A8h] BYREF
  _BYTE v29[104]; // [esp+90h] [ebp-88h] BYREF
  volatile signed __int32 *v30; // [esp+F8h] [ebp-20h] BYREF
  volatile signed __int32 **v31; // [esp+104h] [ebp-14h]
  int v32; // [esp+114h] [ebp-4h]
  int retaddr; // [esp+11Ch] [ebp+4h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v24,
    (int)"CopyLegacyResources",
    (int)this);
  v24 = &NotesManagerTraceLogging::CopyLegacyResources::`vftable';
  NotesManagerTraceLogging::CopyLegacyResources::StartActivity((NotesManagerTraceLogging::CopyLegacyResources *)&v24);
  v32 = 1;
  ppszPath = 0;
  v19 = 0;
  v20 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszPath);
  v19 = -1;
  v20 = -1;
  v1 = (void *)SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0, 0, &ppszPath);
  LastError = (int)v1;
  if ( (int)v1 >= 0 )
  {
    memset(pszPath, 0, sizeof(pszPath));
    LOBYTE(v32) = 2;
    v3 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                   (int)pszPath,
                   (int)L"%s%s%s",
                   ppszPath,
                   L"\\Microsoft\\Sticky Notes\\",
                   L"StickyNotes.snt");
    LastError = (int)v3;
    if ( (int)v3 >= 0 )
    {
      v21 = 0;
      v22 = 0;
      v23 = 0;
      LOBYTE(v32) = 3;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
      v22 = -1;
      v23 = -1;
      v4 = (void *)SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0, &v21);
      LastError = (int)v4;
      if ( (int)v4 >= 0 )
      {
        memset(lpNewFileName, 0, sizeof(lpNewFileName));
        LOBYTE(v32) = 4;
        v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                       (int)lpNewFileName,
                       (int)L"%s%s%s",
                       v21,
                       L"\\Packages\\Microsoft.MicrosoftStickyNotes_8wekyb3d8bbwe\\LocalState\\Legacy\\",
                       L"ThresholdNotes.snt");
        LastError = (int)v5;
        if ( (int)v5 >= 0 )
        {
          if ( !PathFileExistsW(pszPath[0]) || PathFileExistsW(lpNewFileName[0]) )
          {
            LastError = 0;
          }
          else
          {
            memset(v15, 0, sizeof(v15));
            LOBYTE(v32) = 5;
            v6 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                           (int)v15,
                           (int)L"%s%s",
                           v21,
                           L"\\Packages\\Microsoft.MicrosoftStickyNotes_8wekyb3d8bbwe\\LocalState\\Legacy\\");
            LastError = (int)v6;
            if ( (int)v6 >= 0 )
            {
              if ( SHCreateDirectoryExW(0, v15[0], 0) || CopyFileExW(pszPath[0], lpNewFileName[0], 0, 0, 0, 0) )
              {
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                              v12,
                              (unsigned int)v13,
                              v14);
              }
              else
              {
                wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
                  (int)&v24,
                  v7);
                LastError = 0;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                4095,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                v6,
                (unsigned int)v12,
                v13,
                (int)v14);
            }
            LOBYTE(v32) = 4;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v15);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            4089,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v5,
            (unsigned int)v12,
            v13,
            (int)v14);
        }
        LOBYTE(v32) = 3;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)lpNewFileName);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          4086,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v4,
          (unsigned int)v12,
          v13,
          (int)v14);
      }
      LOBYTE(v32) = 2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        4083,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v3,
        (unsigned int)v12,
        v13,
        (int)v14);
    }
    LOBYTE(v32) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)pszPath);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      4080,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v1,
      (unsigned int)v12,
      v13,
      (int)v14);
  }
  LOBYTE(v32) = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszPath);
  v32 = -1;
  v24 = &NotesManagerTraceLogging::CopyLegacyResources::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v24);
  v32 = 6;
  if ( v31 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v31, 0xFFFFFFFF) )
    {
      v8 = (volatile signed __int32 *)v31;
      if ( v31 )
      {
        LOBYTE(v32) = 9;
        wil::details::shared_buffer::reset(v31 + 37);
        LOBYTE(v32) = 8;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v8 + 11));
        if ( *((_DWORD *)v8 + 1) == 1 )
        {
          *((_DWORD *)v8 + 1) = 2;
          v9 = NotesManagerLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v9 + 1), (LPCGUID)(v8 + 3));
        }
        *((_DWORD *)v8 + 1) = 3;
        LOBYTE(v32) = 6;
        operator delete((void *)v8);
      }
    }
    v31 = 0;
  }
  LOBYTE(v32) = 11;
  wil::details::shared_buffer::reset(&v30);
  LOBYTE(v32) = 10;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v29);
  if ( v27 == 1 )
  {
    v27 = 2;
    v10 = NotesManagerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v10 + 1), &ActivityId);
  }
  v27 = 3;
  LOBYTE(v32) = 6;
  if ( v26 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v25);
  return LastError;
}
