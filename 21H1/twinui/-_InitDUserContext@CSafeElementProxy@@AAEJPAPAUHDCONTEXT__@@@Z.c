/*
 * XREFs of ?_InitDUserContext@CSafeElementProxy@@AAEJPAPAUHDCONTEXT__@@@Z @ 0x1035FDA4
 * Callers:
 *     CSafeElementProxy::InvokeAsync__lambda_6f40b1fafbce9392e76e30b1ca8d2a1c___ @ 0x1014A2BC (CSafeElementProxy--InvokeAsync__lambda_6f40b1fafbce9392e76e30b1ca8d2a1c___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_80b1b4b19dbfb75da4e5beac2a4081f1___ @ 0x1014A384 (CSafeElementProxy--InvokeAsync__lambda_80b1b4b19dbfb75da4e5beac2a4081f1___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_d254607408631f7e710226e959e4cc8c___ @ 0x1035EB82 (CSafeElementProxy--InvokeAsync__lambda_d254607408631f7e710226e959e4cc8c___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_6e35eb2c005bc106cd31fc0680ceb519___ @ 0x10361FA9 (CSafeElementProxy--InvokeAsync__lambda_6e35eb2c005bc106cd31fc0680ceb519___.c)
 *     ??$InvokeAsync@V_lambda_22ec34dac0c56b0bb92f175d6723627a_@@@CSafeElementProxy@@QAEJABV_lambda_22ec34dac0c56b0bb92f175d6723627a_@@PAX@Z @ 0x10376BD3 (--$InvokeAsync@V_lambda_22ec34dac0c56b0bb92f175d6723627a_@@@CSafeElementProxy@@QAEJABV_lambda_22.c)
 *     ??$InvokeAsync@V_lambda_d6c5e55f65bae64a950184954d717d63_@@@CSafeElementProxy@@QAEJABV_lambda_d6c5e55f65bae64a950184954d717d63_@@PAX@Z @ 0x10376C98 (--$InvokeAsync@V_lambda_d6c5e55f65bae64a950184954d717d63_@@@CSafeElementProxy@@QAEJABV_lambda_d6.c)
 *     ??$InvokeAsync@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@QAEJABV_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@PAX@Z @ 0x10376D5D (--$InvokeAsync@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@QAEJABV_lambda_f4.c)
 *     CSafeElementProxy::InvokeAsync__lambda_0370dbd81cd843d47945e13bf9af5597___ @ 0x103E2132 (CSafeElementProxy--InvokeAsync__lambda_0370dbd81cd843d47945e13bf9af5597___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_ae2a97b8f2345e28c8c91d1aa04bf88b___ @ 0x10400BA6 (CSafeElementProxy--InvokeAsync__lambda_ae2a97b8f2345e28c8c91d1aa04bf88b___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_d3f9941c2319ccad2d725ba128e64530___ @ 0x10400C7C (CSafeElementProxy--InvokeAsync__lambda_d3f9941c2319ccad2d725ba128e64530___.c)
 * Callees:
 *     <none>
 */

int __thiscall CSafeElementProxy::_InitDUserContext(CSafeElementProxy *this, struct HDCONTEXT__ **a2)
{
  struct HDCONTEXT__ *inited; // eax
  _DWORD v4[5]; // [esp+4h] [ebp-14h] BYREF

  v4[0] = 20;
  v4[4] = 0;
  v4[3] = 0;
  v4[1] = 2;
  v4[2] = 3;
  inited = (struct HDCONTEXT__ *)InitGadgets(v4);
  *a2 = inited;
  return inited != 0 ? 0 : -2147467259;
}
