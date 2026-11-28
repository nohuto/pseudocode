/*
 * XREFs of _anonymous_namespace_::Remover::DeleteFileW @ 0x18010FE68
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x180110100 (_anonymous_namespace_--Remover--VisitorCallback.c)
 * Callees:
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 *     SetFileAttributesW @ 0x180079250 (SetFileAttributesW.c)
 *     _guard_dispatch_icall_nop @ 0x1800B7000 (_guard_dispatch_icall_nop.c)
 */

DWORD __fastcall anonymous_namespace_::Remover::DeleteFileW(
        unsigned int (__fastcall **a1)(const WCHAR *),
        const WCHAR *a2,
        _DWORD *a3)
{
  if ( ((*a3 & 1) == 0 || SetFileAttributesW(a2, *a3 & 0xFFFFFFFE)) && (*a1)(a2) )
    return 0;
  else
    return GetLastError();
}
