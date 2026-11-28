/*
 * XREFs of ?_InitDUserContext@CSafeElementProxy@@AAEJPAPAUHDCONTEXT__@@@Z @ 0x69C3445D
 * Callers:
 *     CSafeElementProxy::InvokeAsync__lambda_633088941c0ca08a8ec11074b8f0cfa1___ @ 0x6999DB9E (CSafeElementProxy--InvokeAsync__lambda_633088941c0ca08a8ec11074b8f0cfa1___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_b6749ff4fe86f6504feccb6e37d3aa51___ @ 0x6999DC76 (CSafeElementProxy--InvokeAsync__lambda_b6749ff4fe86f6504feccb6e37d3aa51___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_c6648f0d29c9d6b65d754b6132f91733___ @ 0x6999DD62 (CSafeElementProxy--InvokeAsync__lambda_c6648f0d29c9d6b65d754b6132f91733___.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CSafeElementProxy::_InitDUserContext(CSafeElementProxy *this, struct HDCONTEXT__ **a2)
{
  struct HDCONTEXT__ *inited; // eax
  _DWORD v4[5]; // [esp+8h] [ebp-18h] BYREF

  v4[0] = 20;
  v4[4] = 0;
  v4[3] = 0;
  v4[1] = 2;
  v4[2] = 3;
  inited = (struct HDCONTEXT__ *)InitGadgets(v4);
  *a2 = inited;
  return inited != 0 ? 0 : -2147467259;
}
