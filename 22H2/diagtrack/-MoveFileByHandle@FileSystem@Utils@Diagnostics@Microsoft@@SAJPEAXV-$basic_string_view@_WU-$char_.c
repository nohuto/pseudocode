/*
 * XREFs of ?MoveFileByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801FEA2C
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1801F9FA8 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007ED60 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x180107F6C (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::MoveFileByHandle(HANDLE hFile, _QWORD *a2, char a3)
{
  __int64 v5; // rdi
  _QWORD *v6; // rbx
  const struct std::nothrow_t *v7; // rdx
  const char *v8; // r9
  unsigned int LastError; // edi
  const struct std::nothrow_t *v10; // rdx
  const char *v11; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPVOID lpFileInformation; // [rsp+48h] [rbp+10h] BYREF
  int v15; // [rsp+50h] [rbp+18h]

  LOBYTE(v15) = a3;
  v5 = a2[1];
  try
  {
    std::make_unique<enum gsl::byte [0],0>(&lpFileInformation, (unsigned int)(2 * v5 + 26));
    v6 = lpFileInformation;
    *(_BYTE *)lpFileInformation = 0;
    v6[1] = 0LL;
    *((_DWORD *)v6 + 4) = v5;
    _o_wcsncpy_s((char *)v6 + 20, v5 + 1, *a2, v5 + 1);
    if ( SetFileInformationByHandle(hFile, FileRenameInfo, v6, 2 * v5 + 26) )
    {
      operator delete(v6, v7);
      result = 0LL;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x715,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                    v8);
      operator delete(v6, v10);
      result = LastError;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x719,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v11);
  }
  return result;
}
