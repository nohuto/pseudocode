/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8470a7dde778b83153e8c9bd9376d9c1___::CTaskWrapper__lambda_8470a7dde778b83153e8c9bd9376d9c1_____lambda_8470a7dde778b83153e8c9bd9376d9c1___ @ 0x10150C6C
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8470a7dde778b83153e8c9bd9376d9c1_____lambda_8470a7dde778b83153e8c9bd9376d9c1___ @ 0x10150CAE (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8470a7dde778b.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8470a7dde778b83153e8c9bd9376d9c1___::CTaskWrapper__lambda_8470a7dde778b83153e8c9bd9376d9c1_____lambda_8470a7dde778b83153e8c9bd9376d9c1___(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v3; // edx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(this);
  this[3] = *a2;
  this[4] = a2[1];
  v3 = a2 + 3;
  this[5] = a2[2];
  this[6] = 0;
  if ( this + 6 != a2 + 3 )
  {
    this[6] = *v3;
    *v3 = 0;
  }
  *this = &off_10011790;
  return this;
}
