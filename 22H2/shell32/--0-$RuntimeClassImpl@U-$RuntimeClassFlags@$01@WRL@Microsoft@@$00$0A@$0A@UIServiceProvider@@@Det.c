/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIServiceProvider@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180595BBC
 * Callers:
 *     ServiceProviderImpl::Details::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___ @ 0x180595B58 (ServiceProviderImpl--Details--CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___--.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801D79F0 (--0IPropertyStore@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IServiceProvider>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IServiceProvider>(
        __int64 a1)
{
  __int64 result; // rax

  IPropertyStore::IPropertyStore((IPropertyStore *)a1);
  result = a1;
  *(_DWORD *)(a1 + 12) = 1;
  return result;
}
