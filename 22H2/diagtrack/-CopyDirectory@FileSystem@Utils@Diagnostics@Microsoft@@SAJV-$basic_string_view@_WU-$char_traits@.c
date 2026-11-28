/*
 * XREFs of ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x1801FA9E8
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1801F9FA8 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU_tlgWrapperBinary@@@Z @ 0x18000A0B0 (--$Write@U-$_tlgWrapSz@_W@@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PE.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F0A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18007ED3C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007ED60 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800924E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180117FA8 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180147348 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAH@Z @ 0x1801E8320 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801EEBA8 (-ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$ch.c)
 *     ?CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEA_NPEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801F9A14 (-CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801FE308 (-GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@_WU-$cha.c)
 *     ?GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV56@@Z @ 0x1801FE5CC (-GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801FE85C (-GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801FF88C (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$unique_any_t@V-$uni.c)
 *     ?CreateDirectoryAndGetHandle@@YAHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEBU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z @ 0x18024A7CC (-CreateDirectoryAndGetHandle@@YAHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEBU_SECURI.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::CopyDirectory(
        __m128i *a1,
        __int64 a2,
        int a3,
        _QWORD *a4,
        void **a5,
        __int64 a6,
        __int64 a7,
        int *a8)
{
  _QWORD *v8; // rbx
  int *v12; // r14
  _WORD *v13; // rax
  int ParentPath; // eax
  __int64 v15; // r8
  unsigned int v16; // edi
  const char *v17; // r9
  __int64 result; // rax
  int v19; // edi
  int v20; // eax
  __int64 v21; // r8
  unsigned int v22; // edi
  int v23; // eax
  unsigned int v24; // edi
  const char *v25; // r9
  unsigned int LastError; // ebx
  const char *v27; // r9
  int FinalPathByHandle; // eax
  unsigned int v29; // edi
  int v30; // eax
  unsigned int v31; // edi
  __int64 v32; // rcx
  _QWORD *v33; // rax
  char **v34; // rax
  __int64 v35; // rcx
  _QWORD *v36; // rax
  char **v37; // rax
  __int64 v38; // rcx
  _QWORD *v39; // rax
  __int64 v40; // rax
  char **v41; // rax
  char **v42; // rax
  int v43; // ebx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  const char *v47; // r9
  bool v48[16]; // [rsp+50h] [rbp-108h] BYREF
  int v49[4]; // [rsp+60h] [rbp-F8h] BYREF
  int v50[4]; // [rsp+70h] [rbp-E8h] BYREF
  int v51[4]; // [rsp+80h] [rbp-D8h] BYREF
  char *v52[4]; // [rsp+90h] [rbp-C8h] BYREF
  char *Src[4]; // [rsp+B0h] [rbp-A8h] BYREF
  char *v54[4]; // [rsp+D0h] [rbp-88h] BYREF
  char *v55[4]; // [rsp+F0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v8 = a4;
  v12 = a8;
  v13 = a4;
  if ( a4[3] >= 8uLL )
    v13 = (_WORD *)*a4;
  try
  {
    a4[2] = 0LL;
    *v13 = 0;
    *(_QWORD *)v51 = -1LL;
    if ( !a8 )
      goto LABEL_16;
    memset(v49, 0, sizeof(v49));
    *(_OWORD *)v50 = *(_OWORD *)a2;
    ParentPath = Microsoft::Diagnostics::Utils::String::GetParentPath(v50, v49);
    v16 = ParentPath;
    if ( ParentPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3BC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)(unsigned int)ParentPath);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v51);
      return v16;
    }
    v48[0] = 0;
    *(_OWORD *)v50 = *(_OWORD *)v49;
    v19 = Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath((__m128i *)v50, a8, v15, v48, (void **)v51);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)(unsigned int)v19);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v51);
      return (unsigned int)v19;
    }
    if ( !v48[0] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)0x80070005LL);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v51);
      return 2147942405LL;
    }
    memset(v49, 0, sizeof(v49));
    *(_OWORD *)v50 = *(_OWORD *)a2;
    v20 = Microsoft::Diagnostics::Utils::String::GetParentPath(v50, v49);
    v22 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3CC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)(unsigned int)v20);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v51);
      return v22;
    }
    v48[0] = 0;
    *(_OWORD *)v50 = *(_OWORD *)v49;
    v23 = Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath((__m128i *)v50, a8, v21, v48, 0LL);
    v24 = v23;
    v12 = 0LL;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3CF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)(unsigned int)v23);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v51);
      return v24;
    }
    if ( v48[0] )
    {
LABEL_16:
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        a5,
        (void *)0xFFFFFFFFFFFFFFFFLL);
      *(_OWORD *)v50 = *(_OWORD *)a2;
      if ( (unsigned int)CreateDirectoryAndGetHandle((int)v50, a3, (int)a5, 458752, (ULONG)v12) )
      {
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v51);
        if ( (((unsigned __int64)*a5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        {
          FinalPathByHandle = Microsoft::Diagnostics::Utils::FileSystem::GetFinalPathByHandle(*a5, v8);
          v29 = FinalPathByHandle;
          if ( FinalPathByHandle >= 0 )
          {
            *(_QWORD *)v49 = v12;
            *(_QWORD *)&v49[2] = v12;
            *(_OWORD *)v50 = *(_OWORD *)a2;
            v30 = Microsoft::Diagnostics::Utils::String::GetParentPath(v50, v49);
            v31 = v30;
            if ( v30 >= 0 )
            {
              Microsoft::Diagnostics::Utils::FileSystem::GetWindowsTemporaryPath(v55);
              std::wstring::wstring(v54, (__m128i *)&off_1802E6EB0);
              Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v54, 1);
              *(_OWORD *)v50 = *(_OWORD *)v49;
              v32 = v8[2];
              v33 = v8;
              if ( v8[3] >= 8uLL )
                v33 = (_QWORD *)*v8;
              *(_QWORD *)v49 = v33;
              *(_QWORD *)&v49[2] = v32;
              if ( !Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith((__m128i *)v49, (__m128i *)v50) )
              {
                v34 = v55;
                if ( v55[3] >= (char *)8 )
                  v34 = (char **)v55[0];
                *(_QWORD *)v49 = v34;
                *(char **)&v49[2] = v55[2];
                *(_OWORD *)v50 = *(_OWORD *)v49;
                v35 = v8[2];
                v36 = v8;
                if ( v8[3] >= 8uLL )
                  v36 = (_QWORD *)*v8;
                *(_QWORD *)v49 = v36;
                *(_QWORD *)&v49[2] = v35;
                if ( !Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith((__m128i *)v49, (__m128i *)v50) )
                {
                  v37 = v54;
                  if ( v54[3] >= (char *)8 )
                    v37 = (char **)v54[0];
                  *(_QWORD *)v49 = v37;
                  *(char **)&v49[2] = v54[2];
                  *(_OWORD *)v50 = *(_OWORD *)v49;
                  v38 = v8[2];
                  v39 = v8;
                  if ( v8[3] >= 8uLL )
                    v39 = (_QWORD *)*v8;
                  *(_QWORD *)v49 = v39;
                  *(_QWORD *)&v49[2] = v38;
                  if ( !Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(
                          (__m128i *)v49,
                          (__m128i *)v50) )
                  {
                    if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 0x20000LL) )
                    {
                      *(_QWORD *)v49 = *(_QWORD *)a2;
                      LOWORD(v49[2]) = 2 * *(_WORD *)(a2 + 8);
                      if ( v8[3] >= 8uLL )
                        v8 = (_QWORD *)*v8;
                      *(_QWORD *)v51 = v8;
                      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperBinary>(
                        v44,
                        byte_1803398FC,
                        v45,
                        v46,
                        (const wchar_t **)v51,
                        (__int64 *)v49);
                    }
                    v47 = (const char *)(unsigned int)wil::verify_hresult<long>(0x800705B8);
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      (void *)0x3F7,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                      v47);
                    JUMPOUT(0x1801FB13ELL);
                  }
                }
              }
              std::wstring::append((char **)v8, L"\\");
              std::wstring::wstring(Src, a1);
              std::wstring::append(Src, L"\\*");
              std::wstring::wstring(v52, a1);
              std::wstring::append(v52, L"\\");
              v40 = v8[2];
              if ( v8[3] >= 8uLL )
                v8 = (_QWORD *)*v8;
              *(_QWORD *)v49 = v8;
              *(_QWORD *)&v49[2] = v40;
              *(_OWORD *)v50 = *(_OWORD *)v49;
              v41 = v52;
              if ( v52[3] >= (char *)8 )
                v41 = (char **)v52[0];
              *(_QWORD *)v49 = v41;
              *(char **)&v49[2] = v52[2];
              *(_OWORD *)v51 = *(_OWORD *)v49;
              v42 = Src;
              if ( Src[3] >= (char *)8 )
                v42 = (char **)Src[0];
              *(_QWORD *)v49 = v42;
              *(char **)&v49[2] = Src[2];
              v43 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
                      (__m128i *)v49,
                      v51,
                      v50,
                      0LL,
                      (char)v12,
                      0xFFFFFFFF,
                      v12,
                      1u,
                      (char)v12,
                      v12);
              if ( v43 >= 0 )
              {
                std::wstring::_Tidy_deallocate(v52);
                std::wstring::_Tidy_deallocate(Src);
                std::wstring::_Tidy_deallocate(v54);
                std::wstring::_Tidy_deallocate(v55);
                result = 0LL;
              }
              else
              {
                Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(a5);
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x40D,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                  (const char *)(unsigned int)v43);
                std::wstring::_Tidy_deallocate(v52);
                std::wstring::_Tidy_deallocate(Src);
                std::wstring::_Tidy_deallocate(v54);
                std::wstring::_Tidy_deallocate(v55);
                result = (unsigned int)v43;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x3E5,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                (const char *)(unsigned int)v30);
              result = v31;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x3DD,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
              (const char *)(unsigned int)FinalPathByHandle);
            result = v29;
          }
        }
        else
        {
          result = wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)0x3D9,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                     v27);
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x3D3,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                      v25);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v51);
        result = LastError;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)0x80070005LL);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v51);
      result = 2147942405LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x412,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v17);
  }
  return result;
}
