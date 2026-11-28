/*
 * XREFs of ?_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z @ 0x18038C2C4
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_c7441d9f82d1d6c562ddd4763737fe37___::DoInvoke @ 0x1803895C0 (DirectUI--SimpleTimer--InvokeHelper__lambda_c7441d9f82d1d6c562ddd4763737fe37___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_948e642299739e3268ec1fde461bdb3a___::DoInvoke @ 0x180390EE0 (DirectUI--SimpleTimer--InvokeHelper__lambda_948e642299739e3268ec1fde461bdb3a___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_99f514526de0340ab7d0f16ea293d17f___::DoInvoke @ 0x180390F40 (DirectUI--SimpleTimer--InvokeHelper__lambda_99f514526de0340ab7d0f16ea293d17f___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_cbbaad59caade5373832abe4dd649317___::DoInvoke @ 0x180390FA0 (DirectUI--SimpleTimer--InvokeHelper__lambda_cbbaad59caade5373832abe4dd649317___--DoInvoke.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18000EDE8 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

void __fastcall FlowUIBase::_PostSimpleEvent(DirectUI::Element *a1, __int64 a2)
{
  struct DirectUI::Event *v4; // rax

  v4 = (struct DirectUI::Event *)DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = a2;
    DirectUI::Element::_PostEvent(a1, v4, 33784);
  }
}
