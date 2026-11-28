/*
 * XREFs of sub_180577C6C @ 0x180577C6C
 * Callers:
 *     sub_180577F40 @ 0x180577F40 (sub_180577F40.c)
 * Callees:
 *     GetLastError @ 0x1801157FF (GetLastError.c)
 *     SetFileAttributesW @ 0x18011581C (SetFileAttributesW.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

DWORD __fastcall sub_180577C6C(unsigned int (__fastcall **a1)(const WCHAR *), const WCHAR *a2, _DWORD *a3)
{
  if ( ((*a3 & 1) == 0 || SetFileAttributesW(a2, *a3 & 0xFFFFFFFE)) && (*a1)(a2) )
    return 0;
  else
    return GetLastError();
}
