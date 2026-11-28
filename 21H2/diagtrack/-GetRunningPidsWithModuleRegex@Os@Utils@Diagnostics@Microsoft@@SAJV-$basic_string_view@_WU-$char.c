/*
 * XREFs of ?GetRunningPidsWithModuleRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@KU?$less@K@std@@V?$allocator@K@2@@6@PEAVEscalationWorkItemState@34@@Z @ 0x1802A0FF8
 * Callers:
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802A0480 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x180046B58 (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constant.c)
 *     ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x180046EE8 (--1-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005BCB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18007EB4C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A0E40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180107D6C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??$regex_search@_WV?$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x18028B840 (--$regex_search@_WV-$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV-$basic_regex@_WV-$regex_traits@_W@.c)
 *     ??$emplace@AEAK@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@std@@_N@1@AEAK@Z @ 0x18029F39C (--$emplace@AEAK@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA-AU.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetRunningPidsWithModuleRegex(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  HANDLE Toolhelp32Snapshot; // rdi
  DWORD LastError; // ebx
  unsigned __int64 *v6; // rax
  _WORD *v7; // rax
  __int64 v8; // r8
  _WORD *v9; // rax
  unsigned __int64 *v10; // rax
  __int64 v11; // rdx
  unsigned __int64 *v12; // rax
  _WORD *v13; // rax
  __int64 v14; // r8
  _WORD *v15; // rax
  unsigned __int64 *v16; // rax
  unsigned int v17; // ebx
  unsigned __int64 *v18; // rax
  __int64 v19; // r8
  unsigned __int64 *v20; // rax
  unsigned __int64 *v21; // rax
  unsigned __int64 *v22; // rax
  HANDLE v23; // rax
  void *v24; // rbx
  unsigned __int64 *v25; // rbx
  __int64 *v26; // rdi
  __int64 *v27; // r12
  unsigned __int64 *v28; // rax
  unsigned __int64 *v29; // rax
  DWORD v30; // ebx
  unsigned __int64 *v31; // rax
  _WORD *v32; // rax
  __int64 v33; // r8
  _WORD *v34; // rax
  unsigned __int64 *v35; // rax
  wchar_t *v36; // rdx
  unsigned __int64 *v37; // rax
  _WORD *v38; // rax
  __int64 v39; // r8
  _WORD *v40; // rax
  DWORD v41; // ebx
  unsigned __int64 *v42; // rax
  _WORD *v43; // rax
  __int64 v44; // r8
  _WORD *v45; // rax
  unsigned __int64 *v46; // rax
  DWORD v48; // ebx
  unsigned __int64 *v49; // rax
  _WORD *v50; // rax
  __int64 v51; // r8
  _WORD *v52; // rax
  unsigned int v53[4]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v54; // [rsp+30h] [rbp-D0h]
  __int64 v55; // [rsp+38h] [rbp-C8h]
  __int128 v56; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v57[4]; // [rsp+50h] [rbp-B0h]
  __int64 *v58; // [rsp+60h] [rbp-A0h]
  __int64 v59; // [rsp+68h] [rbp-98h]
  DWORD v60; // [rsp+70h] [rbp-90h]
  void *v61; // [rsp+78h] [rbp-88h] BYREF
  HANDLE hSnapshot; // [rsp+80h] [rbp-80h] BYREF
  __int128 v63; // [rsp+90h] [rbp-70h]
  __int128 v64; // [rsp+A0h] [rbp-60h]
  __int64 v65[5]; // [rsp+B0h] [rbp-50h] BYREF
  char v66[24]; // [rsp+D8h] [rbp-28h] BYREF
  PROCESSENTRY32W pe; // [rsp+F0h] [rbp-10h] BYREF
  MODULEENTRY32W me; // [rsp+330h] [rbp+230h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7B8h] [rbp+6B8h]

  v58 = a2;
  *(_QWORD *)v57 = a1;
  Toolhelp32Snapshot = CreateToolhelp32Snapshot(2u, 0);
  hSnapshot = Toolhelp32Snapshot;
  if ( (((unsigned __int64)Toolhelp32Snapshot + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = GetLastError();
    if ( a3 )
    {
      LOBYTE(v58) = 1;
      *(_DWORD *)((char *)&v58 + 2) = 0x10000;
      HIWORD(v58) = 32;
      v59 = 0LL;
      LOBYTE(v57[0]) = 1;
      *(unsigned int *)((char *)v57 + 2) = 0;
      HIWORD(v57[1]) = 32;
      *(_QWORD *)&v57[2] = 0LL;
      v6 = Microsoft::Diagnostics::WideStringStream::operator<<(
             (unsigned __int64 *)(a3 + 152),
             L"Failed to create process snapshot: 0x");
      *(_OWORD *)v53 = (unsigned __int64)v58;
      v7 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v6, (__int64)v53);
      v9 = Microsoft::Diagnostics::WideStringStream::operator<<(v7, LastError, v8);
      *(_OWORD *)v53 = *(_OWORD *)v57;
      v10 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v9, (__int64)v53);
      Microsoft::Diagnostics::WideStringStream::operator<<(v10, L"\r\n");
    }
    if ( !LastError )
      goto LABEL_35;
    v11 = 1492LL;
LABEL_11:
    v17 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v11,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)LastError);
    goto LABEL_36;
  }
  pe.dwSize = 568;
  if ( !Process32FirstW(Toolhelp32Snapshot, &pe) )
  {
    LastError = GetLastError();
    if ( a3 )
    {
      LOBYTE(v58) = 1;
      *(_DWORD *)((char *)&v58 + 2) = 0x10000;
      HIWORD(v58) = 32;
      v59 = 0LL;
      LOBYTE(v57[0]) = 1;
      *(unsigned int *)((char *)v57 + 2) = 0;
      HIWORD(v57[1]) = 32;
      *(_QWORD *)&v57[2] = 0LL;
      v12 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (unsigned __int64 *)(a3 + 152),
              L"Failed to enumerate processes (1): 0x");
      *(_OWORD *)v53 = (unsigned __int64)v58;
      v13 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v12, (__int64)v53);
      v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, LastError, v14);
      *(_OWORD *)v53 = *(_OWORD *)v57;
      v16 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v15, (__int64)v53);
      Microsoft::Diagnostics::WideStringStream::operator<<(v16, L"\r\n");
    }
    if ( !LastError )
      goto LABEL_35;
    v11 = 1504LL;
    goto LABEL_11;
  }
  while ( 1 )
  {
    if ( a3 )
    {
      v18 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (unsigned __int64 *)(a3 + 152),
              L"Enumerating modules for pid(");
      v20 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v18, pe.th32ProcessID, v19);
      v21 = Microsoft::Diagnostics::WideStringStream::operator<<(v20, L"), path(");
      v22 = Microsoft::Diagnostics::WideStringStream::operator<<(v21, pe.szExeFile);
      Microsoft::Diagnostics::WideStringStream::operator<<(v22, L")\r\n");
    }
    v23 = CreateToolhelp32Snapshot(8u, pe.th32ProcessID);
    v24 = v23;
    v61 = v23;
    if ( v23 != (HANDLE)-1LL )
      break;
    v25 = (unsigned __int64 *)(a3 + 152);
LABEL_28:
    v60 = GetLastError();
    if ( a3 )
    {
      LOBYTE(v54) = 1;
      *(_DWORD *)((char *)&v54 + 2) = 0x10000;
      HIWORD(v54) = 32;
      v55 = 0LL;
      LOBYTE(v53[0]) = 1;
      *(unsigned int *)((char *)v53 + 2) = 0;
      HIWORD(v53[1]) = 32;
      *(_QWORD *)&v53[2] = 0LL;
      v37 = Microsoft::Diagnostics::WideStringStream::operator<<(v25, L"Failed to create module snapshot: 0x");
      v56 = v54;
      v38 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v37, (__int64)&v56);
      v40 = Microsoft::Diagnostics::WideStringStream::operator<<(v38, v60, v39);
      v56 = *(unsigned __int64 *)v53;
      v35 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v40, (__int64)&v56);
      v36 = L". Skipping...\r\n";
LABEL_30:
      Microsoft::Diagnostics::WideStringStream::operator<<(v35, v36);
    }
LABEL_31:
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v61);
    if ( !Process32NextW(Toolhelp32Snapshot, &pe) )
    {
      v41 = GetLastError();
      if ( v41 != 18 && a3 )
      {
        LOBYTE(v53[0]) = 1;
        *(unsigned int *)((char *)v53 + 2) = 0x10000;
        HIWORD(v53[1]) = 32;
        *(_QWORD *)&v53[2] = 0LL;
        LOBYTE(v54) = 1;
        *(_DWORD *)((char *)&v54 + 2) = 0;
        HIWORD(v54) = 32;
        v55 = 0LL;
        v42 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (unsigned __int64 *)(a3 + 152),
                L"Failed to enumerate processes (2): 0x");
        v56 = *(unsigned __int64 *)v53;
        v43 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v42, (__int64)&v56);
        v45 = Microsoft::Diagnostics::WideStringStream::operator<<(v43, v41, v44);
        v56 = v54;
        v46 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v45, (__int64)&v56);
        Microsoft::Diagnostics::WideStringStream::operator<<(v46, L". Non-fatal...\r\n");
      }
      goto LABEL_35;
    }
  }
  if ( !v23 )
  {
    v25 = (unsigned __int64 *)(a3 + 152);
    goto LABEL_28;
  }
  me.dwSize = 1080;
  if ( Module32FirstW(v23, &me) )
  {
    v26 = *(__int64 **)v57;
    v27 = v58;
    do
    {
      std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
        v65,
        *v26,
        v26[1]);
      if ( std::regex_search<wchar_t,std::regex_traits<wchar_t>>((__int64)me.szModule, v65) )
      {
        if ( a3 )
        {
          v28 = Microsoft::Diagnostics::WideStringStream::operator<<(
                  (unsigned __int64 *)(a3 + 152),
                  L"Found matching module ");
          v29 = Microsoft::Diagnostics::WideStringStream::operator<<(v28, me.szModule);
          Microsoft::Diagnostics::WideStringStream::operator<<(v29, L"\r\n");
        }
        std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::emplace<unsigned long &>(
          v27,
          (__int64)v66,
          &pe.th32ProcessID);
      }
      std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>((__int64)v65);
    }
    while ( Module32NextW(v24, &me) );
    Toolhelp32Snapshot = hSnapshot;
    v30 = GetLastError();
    if ( v30 == 18 || !a3 )
      goto LABEL_31;
    LOBYTE(v63) = 1;
    *(_DWORD *)((char *)&v63 + 2) = 0x10000;
    WORD3(v63) = 32;
    *((_QWORD *)&v63 + 1) = 0LL;
    LOBYTE(v64) = 1;
    *(_DWORD *)((char *)&v64 + 2) = 0;
    WORD3(v64) = 32;
    *((_QWORD *)&v64 + 1) = 0LL;
    v31 = Microsoft::Diagnostics::WideStringStream::operator<<(
            (unsigned __int64 *)(a3 + 152),
            L"Failed to enumerate modules (2): 0x");
    v56 = v63;
    v32 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v31, (__int64)&v56);
    v34 = Microsoft::Diagnostics::WideStringStream::operator<<(v32, v30, v33);
    v56 = v64;
    v35 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v34, (__int64)&v56);
    v36 = L". Non-fatal...\r\n";
    goto LABEL_30;
  }
  v48 = GetLastError();
  if ( a3 )
  {
    LOBYTE(v53[0]) = 1;
    *(unsigned int *)((char *)v53 + 2) = 0x10000;
    HIWORD(v53[1]) = 32;
    *(_QWORD *)&v53[2] = 0LL;
    LOBYTE(v54) = 1;
    *(_DWORD *)((char *)&v54 + 2) = 0;
    HIWORD(v54) = 32;
    v55 = 0LL;
    v49 = Microsoft::Diagnostics::WideStringStream::operator<<(
            (unsigned __int64 *)(a3 + 152),
            L"Failed to enumerate modules (1): 0x");
    v56 = *(unsigned __int64 *)v53;
    v50 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v49, (__int64)&v56);
    v52 = Microsoft::Diagnostics::WideStringStream::operator<<(v50, v48, v51);
    v56 = v54;
    Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v52, (__int64)&v56);
  }
  if ( v48 )
  {
    v17 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x5FF,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)v48);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v61);
    goto LABEL_36;
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v61);
LABEL_35:
  v17 = 0;
LABEL_36:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hSnapshot);
  return v17;
}
