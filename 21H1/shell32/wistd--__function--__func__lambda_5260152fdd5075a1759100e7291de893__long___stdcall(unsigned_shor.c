/*
 * XREFs of wistd::__function::__func__lambda_5260152fdd5075a1759100e7291de893__long___stdcall(unsigned_short___unsigned_int_unsigned_int__)_::operator() @ 0x69983F40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __stdcall wistd::__function::__func__lambda_5260152fdd5075a1759100e7291de893__long___stdcall_unsigned_short___unsigned_int_unsigned_int____::operator()(
        LPWSTR *a1,
        DWORD *a2,
        DWORD **a3)
{
  DWORD *v3; // edi
  DWORD v4; // esi
  DWORD CurrentDirectoryW; // eax
  void *v7; // [esp+0h] [ebp-8h]
  unsigned int v8; // [esp+4h] [ebp-4h]
  const char *savedregs; // [esp+8h] [ebp+0h]

  v3 = *a3;
  v4 = *a2;
  CurrentDirectoryW = GetCurrentDirectoryW(*a2, *a1);
  *v3 = CurrentDirectoryW;
  if ( !CurrentDirectoryW )
    return wil::details::in1diag3::Return_GetLastError(
             (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/filesystem.h",
             v7,
             v8,
             savedregs);
  if ( CurrentDirectoryW < v4 )
    *v3 = CurrentDirectoryW + 1;
  return 0;
}
