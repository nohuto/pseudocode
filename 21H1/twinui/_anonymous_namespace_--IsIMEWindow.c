/*
 * XREFs of _anonymous_namespace_::IsIMEWindow @ 0x102E29DD
 * Callers:
 *     _lambda_a7792f6515f1443df915788fc6e6f5c4_::operator() @ 0x10144DA9 (_lambda_a7792f6515f1443df915788fc6e6f5c4_--operator().c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall anonymous_namespace_::IsIMEWindow(HWND hWnd, _BYTE *a2)
{
  size_t v4; // [esp-4h] [ebp-24h]
  unsigned int v5; // [esp+4h] [ebp-1Ch]
  const char *ClassName[5]; // [esp+8h] [ebp-18h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  ClassName[0] = 0;
  ClassName[1] = 0;
  *a2 = 0;
  memset(&ClassName[2], 0, 12);
  if ( !GetClassNameW(hWnd, (LPWSTR)ClassName, 10) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
             (void *)HIDWORD(v4),
             v5,
             ClassName[0]);
  LODWORD(v4) = 3;
  if ( !_wcsncmp((const wchar_t *)ClassName, L"IME", v4) )
    *a2 = 1;
  return 0;
}
