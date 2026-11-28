/*
 * XREFs of ??$IsSubclassOf@VPermissionsUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x10400D4C
 * Callers:
 *     _lambda_d3f9941c2319ccad2d725ba128e64530_::operator() @ 0x10400E09 (_lambda_d3f9941c2319ccad2d725ba128e64530_--operator().c)
 *     CSafeElementProxy::InvokeHelper__lambda_ae2a97b8f2345e28c8c91d1aa04bf88b___::DoInvoke @ 0x10400F70 (CSafeElementProxy--InvokeHelper__lambda_ae2a97b8f2345e28c8c91d1aa04bf88b___--DoInvoke.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall IsSubclassOf<PermissionsUI>(void *this)
{
  int v1; // edi

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  return (*(unsigned __int8 (__thiscall **)(int, struct DirectUI::IClassInfo *))(*(_DWORD *)v1 + 40))(
           v1,
           PermissionsUI::s_pClassInfo);
}
