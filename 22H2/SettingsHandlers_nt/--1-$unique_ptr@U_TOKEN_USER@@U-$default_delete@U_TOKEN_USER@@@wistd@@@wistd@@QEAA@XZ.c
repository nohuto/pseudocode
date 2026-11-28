/*
 * XREFs of ??1?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QEAA@XZ @ 0x180063770
 * Callers:
 *     _SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid_::_1_::dtor$0 @ 0x180231A1A (_SystemSettings--DataModel--_anonymous_namespace_--GetCurrentUserSid_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid_::_1_::dtor$5 @ 0x180231A3E (_SystemSettings--DataModel--_anonymous_namespace_--GetCurrentUserSid_--_1_--dtor$5.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::~unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    operator delete(v1);
}
