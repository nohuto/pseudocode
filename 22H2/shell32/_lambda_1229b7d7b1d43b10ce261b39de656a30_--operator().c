/*
 * XREFs of _lambda_1229b7d7b1d43b10ce261b39de656a30_::operator() @ 0x180124430
 * Callers:
 *     wistd::__function::__func__lambda_1229b7d7b1d43b10ce261b39de656a30__long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)_::operator() @ 0x1801244F0 (wistd--__function--__func__lambda_1229b7d7b1d43b10ce261b39de656a30__long___cdecl(unsigned_short_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_1229b7d7b1d43b10ce261b39de656a30_::operator()(
        LPCWSTR **a1,
        WCHAR *a2,
        unsigned __int64 a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v6; // rax
  signed int LastError; // eax
  unsigned int v8; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = SearchPathW(**a1, *a1[1], *a1[2], a3, a2, 0LL);
  *a4 = (unsigned int)v6;
  if ( (_DWORD)v6 )
  {
LABEL_8:
    if ( v6 < a3 )
      *a4 = v6 + 1;
    return 0LL;
  }
  LastError = GetLastError();
  v8 = LastError;
  if ( LastError > 0 )
    v8 = (unsigned __int16)LastError | 0x80070000;
  result = 2147942402LL;
  if ( v8 != -2147024894 )
  {
    if ( (v8 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9D,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        (const char *)v8);
      return v8;
    }
    v6 = *a4;
    goto LABEL_8;
  }
  return result;
}
