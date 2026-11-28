/*
 * XREFs of _lambda_d152124dac106211dc9ff3d7543c117b_::__lambda_d152124dac106211dc9ff3d7543c117b_ @ 0x1804BDD7C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d152124dac106211dc9ff3d7543c117b___::_scalar_deleting_destructor_ @ 0x1804BE250 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d152124dac106211dc9ff3d7543c117b___--_scala.c)
 *     ExecuteItemCommandAsync @ 0x1804C1084 (ExecuteItemCommandAsync.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_d152124dac106211dc9ff3d7543c117b_::__lambda_d152124dac106211dc9ff3d7543c117b_(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = a1[4];
  if ( v2 )
  {
    a1[4] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = a1[3];
  if ( v3 )
  {
    a1[3] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(a1);
}
