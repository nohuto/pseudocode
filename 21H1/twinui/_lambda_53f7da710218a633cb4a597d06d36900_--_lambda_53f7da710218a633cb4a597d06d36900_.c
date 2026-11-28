/*
 * XREFs of _lambda_53f7da710218a633cb4a597d06d36900_::_lambda_53f7da710218a633cb4a597d06d36900_ @ 0x1012AE3F
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53f7da710218a633cb4a597d06d36900_____lambda_53f7da710218a633cb4a597d06d36900___ @ 0x1012AD9E (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_53f7da710218a.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AB6CD (--0WeakRef@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 */

_DWORD *__thiscall lambda_53f7da710218a633cb4a597d06d36900_::_lambda_53f7da710218a633cb4a597d06d36900_(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v3; // edi

  *this = 0;
  if ( this != a2 )
  {
    *this = *a2;
    *a2 = 0;
  }
  Microsoft::WRL::WeakRef::WeakRef(this + 1, a2 + 1);
  v3 = a2 + 2;
  this[2] = 0;
  if ( this + 2 != a2 + 2 )
  {
    this[2] = *v3;
    *v3 = 0;
  }
  return this;
}
