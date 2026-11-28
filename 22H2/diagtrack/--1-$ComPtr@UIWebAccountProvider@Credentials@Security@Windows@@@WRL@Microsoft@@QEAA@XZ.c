/*
 * XREFs of ??1?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180142CF0
 * Callers:
 *     _GetAadDeviceToken_::_1_::dtor$3 @ 0x1802C6F6A (_GetAadDeviceToken_--_1_--dtor$3.c)
 *     _GetAadDeviceToken_::_1_::dtor$8 @ 0x1802C6FA0 (_GetAadDeviceToken_--_1_--dtor$8.c)
 *     _GetAadDeviceToken_::_1_::dtor$25 @ 0x1802C7030 (_GetAadDeviceToken_--_1_--dtor$25.c)
 *     _DoesUserRegionRequireConsents_::_1_::dtor$0 @ 0x1802C94A7 (_DoesUserRegionRequireConsents_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccountProvider>::~ComPtr<Windows::Security::Credentials::IWebAccountProvider>(
        _QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
