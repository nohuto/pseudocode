/*
 * XREFs of _wil::details::CreateCloudStoreDefaultWithWaitTime_::_1_::dtor$1 @ 0x18022EB52
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004A6EC (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 */

__int64 __fastcall wil::details::CreateCloudStoreDefaultWithWaitTime_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 72) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 72) &= ~1u;
    return wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(*(__int64 **)(a2 + 120));
  }
  return result;
}
