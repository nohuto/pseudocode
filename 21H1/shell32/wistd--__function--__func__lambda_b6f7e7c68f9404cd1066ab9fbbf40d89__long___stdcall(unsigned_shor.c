/*
 * XREFs of wistd::__function::__func__lambda_b6f7e7c68f9404cd1066ab9fbbf40d89__long___stdcall(unsigned_short___unsigned_int_unsigned_int__)_::operator() @ 0x69997E90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __stdcall wistd::__function::__func__lambda_b6f7e7c68f9404cd1066ab9fbbf40d89__long___stdcall_unsigned_short___unsigned_int_unsigned_int____::operator()(
        LPWSTR *a1,
        UINT *a2,
        UINT **a3)
{
  UINT *v3; // edi
  UINT v4; // esi
  UINT SystemDirectoryW; // eax
  void *v7; // [esp+0h] [ebp-8h]
  unsigned int v8; // [esp+4h] [ebp-4h]
  const char *savedregs; // [esp+8h] [ebp+0h]

  v3 = *a3;
  v4 = *a2;
  SystemDirectoryW = GetSystemDirectoryW(*a1, *a2);
  *v3 = SystemDirectoryW;
  if ( !SystemDirectoryW )
    return wil::details::in1diag3::Return_GetLastError(
             (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
             v7,
             v8,
             savedregs);
  if ( SystemDirectoryW < v4 )
    *v3 = SystemDirectoryW + 1;
  return 0;
}
