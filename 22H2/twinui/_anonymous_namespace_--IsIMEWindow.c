/*
 * XREFs of _anonymous_namespace_::IsIMEWindow @ 0x1802CCC60
 * Callers:
 *     _lambda_bace349b3737f07624b8cce247641d51_::operator() @ 0x1800C8868 (_lambda_bace349b3737f07624b8cce247641d51_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012B6E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall anonymous_namespace_::IsIMEWindow(HWND a1, _BYTE *a2)
{
  const char *v3; // r9
  WCHAR ClassName[8]; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  v6 = 0;
  *(_OWORD *)ClassName = 0LL;
  if ( !GetClassNameW(a1, ClassName, 10) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x652,
             (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
             v3);
  if ( !wcsncmp((const wchar_t *)ClassName, L"IME", 3uLL) )
    *a2 = 1;
  return 0LL;
}
