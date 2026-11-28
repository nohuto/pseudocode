/*
 * XREFs of Microsoft::WRL::ComPtr_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58_____::_ComPtr_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58_____ @ 0x1803FCE64
 * Callers:
 *     _BeginInvoke__lambda_123c6e1712e64f6386bb9327112e5f60____::_1_::dtor$0 @ 0x1803FA576 (_BeginInvoke__lambda_123c6e1712e64f6386bb9327112e5f60____--_1_--dtor$0.c)
 *     _BeginInvoke__lambda_26d12d7c24b193715e7aced9afbeda64____::_1_::dtor$0 @ 0x1803FA641 (_BeginInvoke__lambda_26d12d7c24b193715e7aced9afbeda64____--_1_--dtor$0.c)
 *     _BeginInvoke__lambda_6d63b24307e8dbf56959c6fde0623a82____::_1_::dtor$0 @ 0x1803FA70D (_BeginInvoke__lambda_6d63b24307e8dbf56959c6fde0623a82____--_1_--dtor$0.c)
 *     _BeginInvoke__lambda_7ef650f26fe411c1dbd48024cadbb3db____::_1_::dtor$0 @ 0x1803FA7D9 (_BeginInvoke__lambda_7ef650f26fe411c1dbd48024cadbb3db____--_1_--dtor$0.c)
 *     _BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a____::_1_::dtor$0 @ 0x1803FA895 (_BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a____--_1_--dtor$0.c)
 *     _BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58____::_1_::dtor$0 @ 0x1803FA976 (_BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58____--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::ComPtr_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58_____::_ComPtr_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58_____(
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
