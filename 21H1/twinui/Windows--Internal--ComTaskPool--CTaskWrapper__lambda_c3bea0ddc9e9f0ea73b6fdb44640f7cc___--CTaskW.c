/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc___::CTaskWrapper__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_____lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc___ @ 0x1014CC64
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_____lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc___ @ 0x1014D043 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c3bea0ddc9e9f.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc___::CTaskWrapper__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_____lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc___(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v3; // ecx
  _DWORD *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(this);
  this[3] = 0;
  if ( this + 3 != a2 )
  {
    this[3] = *a2;
    *a2 = 0;
  }
  this[4] = 0;
  v3 = a2 + 1;
  if ( this + 4 != a2 + 1 )
  {
    this[4] = *v3;
    *v3 = 0;
  }
  this[5] = a2[2];
  result = this;
  *this = &off_1001126C;
  return result;
}
