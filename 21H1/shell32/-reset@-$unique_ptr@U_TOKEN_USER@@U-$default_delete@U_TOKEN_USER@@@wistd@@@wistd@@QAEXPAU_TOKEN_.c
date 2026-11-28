/*
 * XREFs of ?reset@?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QAEXPAU_TOKEN_USER@@@Z @ 0x6995FA5C
 * Callers:
 *     ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YG_NPBG@Z @ 0x698F0E5E (-QueryStateRepoForProgIdPresence@StateRepoHelpers@@YG_NPBG@Z.c)
 *     ??1?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QAE@XZ @ 0x69908001 (--1-$unique_ptr@U_TOKEN_USER@@U-$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QAE@XZ.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YGJAAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PAX@Z @ 0x6995F989 (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YGJAAV-$unique_ptr@U_TOKEN_USER@@U-$def.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __thiscall wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::reset(void **this, void *a2)
{
  void *v2; // edx

  v2 = *this;
  *this = a2;
  if ( v2 )
    operator delete(v2, (const struct std::nothrow_t *)8);
}
