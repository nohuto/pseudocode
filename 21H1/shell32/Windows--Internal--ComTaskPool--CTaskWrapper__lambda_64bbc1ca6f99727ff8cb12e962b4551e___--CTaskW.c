/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64bbc1ca6f99727ff8cb12e962b4551e___::CTaskWrapper__lambda_64bbc1ca6f99727ff8cb12e962b4551e_____lambda_64bbc1ca6f99727ff8cb12e962b4551e___ @ 0x699968EF
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64bbc1ca6f99727ff8cb12e962b4551e_____lambda_64bbc1ca6f99727ff8cb12e962b4551e___ @ 0x69996925 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_64bbc1ca6f997.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x698D50F0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64bbc1ca6f99727ff8cb12e962b4551e___::CTaskWrapper__lambda_64bbc1ca6f99727ff8cb12e962b4551e_____lambda_64bbc1ca6f99727ff8cb12e962b4551e___(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(this);
  this[3] = 0;
  if ( this + 3 != a2 )
  {
    this[3] = *a2;
    *a2 = 0;
  }
  this[4] = a2[1];
  result = this;
  *this = &off_69813918;
  return result;
}
