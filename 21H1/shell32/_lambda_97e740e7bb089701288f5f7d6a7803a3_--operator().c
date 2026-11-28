/*
 * XREFs of _lambda_97e740e7bb089701288f5f7d6a7803a3_::operator() @ 0x69C6B88E
 * Callers:
 *     _lambda_97e740e7bb089701288f5f7d6a7803a3_::_lambda_invoker_stdcall_ @ 0x69C6B810 (_lambda_97e740e7bb089701288f5f7d6a7803a3_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall lambda_97e740e7bb089701288f5f7d6a7803a3_::operator()(HWND hWnd, _DWORD *a2)
{
  int v2; // esi
  int v3; // eax
  size_t v5; // [esp-4h] [ebp-21Ch]
  WCHAR ClassName[260]; // [esp+Ch] [ebp-20Ch] BYREF

  LODWORD(v5) = 520;
  v2 = 1;
  memset(ClassName, 0, v5);
  GetClassNameW(hWnd, ClassName, 260);
  v3 = wcscmp(ClassName, L"MSGlobalFolderOptionsStub");
  if ( v3 )
    v3 = v3 < 0 ? -1 : 1;
  if ( !v3 )
  {
    *a2 = hWnd;
    return 0;
  }
  return v2;
}
