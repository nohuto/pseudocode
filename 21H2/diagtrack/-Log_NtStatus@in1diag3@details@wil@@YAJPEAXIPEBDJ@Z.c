/*
 * XREFs of ?Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18012F8FC
 * Callers:
 *     ?IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@PEBU_tlgProvider_t@@@Z @ 0x18009F974 (-IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     ?ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z @ 0x18012F93C (-ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_NtStatus(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v4; // ebx

  v4 = (unsigned int)a4;
  wil::details::ReportFailure_NtStatus(this, 1878LL);
  return v4;
}
