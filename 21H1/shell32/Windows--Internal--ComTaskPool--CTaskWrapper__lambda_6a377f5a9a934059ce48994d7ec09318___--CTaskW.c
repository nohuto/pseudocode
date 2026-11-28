/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6a377f5a9a934059ce48994d7ec09318___::CTaskWrapper__lambda_6a377f5a9a934059ce48994d7ec09318_____lambda_6a377f5a9a934059ce48994d7ec09318___ @ 0x6999C978
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6a377f5a9a934059ce48994d7ec09318_____lambda_6a377f5a9a934059ce48994d7ec09318___ @ 0x6999C9AE (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6a377f5a9a934.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x698D50F0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6a377f5a9a934059ce48994d7ec09318___::CTaskWrapper__lambda_6a377f5a9a934059ce48994d7ec09318_____lambda_6a377f5a9a934059ce48994d7ec09318___(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v3; // edx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(this);
  v3 = a2 + 1;
  this[3] = *a2;
  this[4] = 0;
  if ( this + 4 != a2 + 1 )
  {
    this[4] = *v3;
    *v3 = 0;
  }
  *this = &off_69817C08;
  return this;
}
