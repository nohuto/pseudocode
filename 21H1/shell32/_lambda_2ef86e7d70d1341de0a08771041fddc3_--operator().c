/*
 * XREFs of _lambda_2ef86e7d70d1341de0a08771041fddc3_::operator() @ 0x699900D8
 * Callers:
 *     wistd::__function::__func__lambda_2ef86e7d70d1341de0a08771041fddc3__long___stdcall(unsigned_short___unsigned_int_unsigned_int__)_::operator() @ 0x69990150 (wistd--__function--__func__lambda_2ef86e7d70d1341de0a08771041fddc3__long___stdcall(unsigned_shor.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall lambda_2ef86e7d70d1341de0a08771041fddc3_::operator()(
        LPCWSTR **this,
        WCHAR *lpBuffer,
        DWORD nBufferLength,
        DWORD *a4)
{
  DWORD v4; // eax
  signed int LastError; // eax
  void *v6; // esi
  int result; // eax
  unsigned int v8; // [esp+0h] [ebp-8h]
  const char *v9; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  v4 = SearchPathW(**this, *this[1], *this[2], nBufferLength, lpBuffer, 0);
  *a4 = v4;
  if ( v4 )
  {
LABEL_8:
    if ( v4 < nBufferLength )
      *a4 = v4 + 1;
    return 0;
  }
  LastError = GetLastError();
  v6 = (void *)LastError;
  if ( LastError > 0 )
    v6 = (void *)((unsigned __int16)LastError | 0x80070000);
  result = -2147024894;
  if ( v6 != (void *)-2147024894 )
  {
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        v6,
        v8,
        v9,
        savedregs);
      return (int)v6;
    }
    v4 = *a4;
    goto LABEL_8;
  }
  return result;
}
