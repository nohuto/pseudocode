/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_048605d05e69295c2260f6a177ce80fb___::_scalar_deleting_destructor_ @ 0x10125780
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIsGameManager@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E4CF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIsGameManager@@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_048605d05e69295c2260f6a177ce80fb___::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  int v3; // ecx
  unsigned int (__stdcall *v4)(int); // edi

  v3 = this[3];
  if ( v3 )
  {
    this[3] = 0;
    v4 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v3 + 8);
    if ( v4 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IIsGameManager>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IIsGameManager>::Release(v3);
    else
      ((void (__thiscall *)(_DWORD, int))v4)(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
