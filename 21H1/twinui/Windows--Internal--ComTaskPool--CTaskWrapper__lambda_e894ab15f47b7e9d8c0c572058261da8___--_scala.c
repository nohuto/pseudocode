/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e894ab15f47b7e9d8c0c572058261da8___::_scalar_deleting_destructor_ @ 0x10317AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e894ab15f47b7e9d8c0c572058261da8___::_scalar_deleting_destructor_(
        int *this,
        char a2)
{
  int v3; // ecx

  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 7);
  v3 = this[6];
  if ( v3 )
  {
    this[6] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 3);
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
