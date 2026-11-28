/*
 * XREFs of Microsoft::WRL::Details::Make_CDispatchNotification__lambda_96bb8022a72afcaab55cc91b1028c08a_____lambda_96bb8022a72afcaab55cc91b1028c08a__const_&_ @ 0x69BC60EB
 * Callers:
 *     BeginInvoke__lambda_96bb8022a72afcaab55cc91b1028c08a___ @ 0x69BC5900 (BeginInvoke__lambda_96bb8022a72afcaab55cc91b1028c08a___.c)
 * Callees:
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _lambda_96bb8022a72afcaab55cc91b1028c08a_::_lambda_96bb8022a72afcaab55cc91b1028c08a_ @ 0x69BC6E5C (_lambda_96bb8022a72afcaab55cc91b1028c08a_--_lambda_96bb8022a72afcaab55cc91b1028c08a_.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@@WRL@Microsoft@@QAE@XZ @ 0x69BC6F81 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@@WRL@Microsoft.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make_CDispatchNotification__lambda_96bb8022a72afcaab55cc91b1028c08a_____lambda_96bb8022a72afcaab55cc91b1028c08a__const___(
        _DWORD *a1,
        int a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi

  *a1 = 0;
  v4 = operator new(0x20u);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>(v4);
    *v5 = &off_69815EE8;
    lambda_96bb8022a72afcaab55cc91b1028c08a_::_lambda_96bb8022a72afcaab55cc91b1028c08a_(a2);
    Microsoft::WRL::ComPtr<IUnknown>::Attach(a1, (int)v5);
  }
  return a1;
}
