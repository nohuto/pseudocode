/*
 * XREFs of _lambda_3fd7e60e82f0b8cda9bb760875d0d62a_::__lambda_3fd7e60e82f0b8cda9bb760875d0d62a_ @ 0x69C574C7
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3fd7e60e82f0b8cda9bb760875d0d62a___::_scalar_deleting_destructor_ @ 0x69C579E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3fd7e60e82f0b8cda9bb760875d0d62a___--_scala.c)
 *     _ExecuteItemCommandAsync@20 @ 0x69C59CDA (_ExecuteItemCommandAsync@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall lambda_3fd7e60e82f0b8cda9bb760875d0d62a_::__lambda_3fd7e60e82f0b8cda9bb760875d0d62a_(int *this)
{
  int v2; // ecx
  int v3; // ecx

  v2 = this[4];
  if ( v2 )
  {
    this[4] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  v3 = this[3];
  if ( v3 )
  {
    this[3] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 1);
  return Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this);
}
