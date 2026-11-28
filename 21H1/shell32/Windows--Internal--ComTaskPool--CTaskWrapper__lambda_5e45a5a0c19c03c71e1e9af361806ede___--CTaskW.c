/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e45a5a0c19c03c71e1e9af361806ede___::CTaskWrapper__lambda_5e45a5a0c19c03c71e1e9af361806ede_____lambda_5e45a5a0c19c03c71e1e9af361806ede___ @ 0x699971B4
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e45a5a0c19c03c71e1e9af361806ede_____lambda_5e45a5a0c19c03c71e1e9af361806ede___ @ 0x699971F5 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5e45a5a0c19c0.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x698D50F0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e45a5a0c19c03c71e1e9af361806ede___::CTaskWrapper__lambda_5e45a5a0c19c03c71e1e9af361806ede_____lambda_5e45a5a0c19c03c71e1e9af361806ede___(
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
  this[5] = a2[2];
  this[6] = a2[3];
  this[7] = a2[4];
  *this = &off_69815204;
  return result;
}
