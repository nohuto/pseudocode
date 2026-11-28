/*
 * XREFs of ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YGJAAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PAX@Z @ 0x101E1E9B
 * Callers:
 *     ??$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YG?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PAX@Z @ 0x101E1BF7 (--$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YG-AV-$unique_ptr.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall wil::get_token_information_nothrow<_TOKEN_USER,0>(void **this)
{
  void *v2; // eax
  void *v3; // esi
  void *v4; // ebx
  int LastError; // edi
  void *v6; // eax
  void *v8; // [esp+0h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-20h]
  const char *v10; // [esp+8h] [ebp-1Ch]
  DWORD ReturnLength[4]; // [esp+14h] [ebp-10h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  v2 = *this;
  v3 = 0;
  *this = 0;
  if ( v2 )
    operator delete(v2);
  ReturnLength[0] = 0;
  if ( GetTokenInformation((HANDLE)0xFFFFFFFA, TokenUser, 0, 0, ReturnLength) || GetLastError() != 122 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/token_helpers.h",
             v8,
             (unsigned int)v9,
             v10);
  v4 = operator new(ReturnLength[0]);
  ReturnLength[3] = 0;
  if ( v4 )
  {
    if ( GetTokenInformation((HANDLE)0xFFFFFFFA, TokenUser, v4, ReturnLength[0], ReturnLength) )
    {
      v6 = *this;
      *this = v4;
      if ( v6 )
        operator delete(v6);
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/token_helpers.h",
                    v8,
                    (unsigned int)v9,
                    v10);
      v3 = v4;
    }
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      172,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/token_helpers.h",
      (void *)0x8007000E,
      (unsigned int)v8,
      v9,
      (int)v10);
  }
  if ( v3 )
    operator delete(v3);
  return LastError;
}
