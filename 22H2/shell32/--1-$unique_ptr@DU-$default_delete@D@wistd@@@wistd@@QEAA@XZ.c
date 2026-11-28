/*
 * XREFs of ??1?$unique_ptr@DU?$default_delete@D@wistd@@@wistd@@QEAA@XZ @ 0x1802461CC
 * Callers:
 *     _wil::get_token_information_nothrow__TOKEN_USER_0__::_1_::dtor$0 @ 0x180161BCC (_wil--get_token_information_nothrow__TOKEN_USER_0__--_1_--dtor$0.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall wistd::unique_ptr<char,wistd::default_delete<char>>::~unique_ptr<char,wistd::default_delete<char>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    CZeroInitNew::operator delete(v1, (const struct std::nothrow_t *)1);
}
