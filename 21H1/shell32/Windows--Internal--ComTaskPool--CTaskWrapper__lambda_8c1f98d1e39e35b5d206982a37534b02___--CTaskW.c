/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8c1f98d1e39e35b5d206982a37534b02___::CTaskWrapper__lambda_8c1f98d1e39e35b5d206982a37534b02_____lambda_8c1f98d1e39e35b5d206982a37534b02___ @ 0x69997B34
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8c1f98d1e39e35b5d206982a37534b02_____lambda_8c1f98d1e39e35b5d206982a37534b02___ @ 0x69997B60 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8c1f98d1e39e3.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x698D50F0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8c1f98d1e39e35b5d206982a37534b02___::CTaskWrapper__lambda_8c1f98d1e39e35b5d206982a37534b02_____lambda_8c1f98d1e39e35b5d206982a37534b02___(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(this);
  this[3] = *a2;
  this[4] = a2[1];
  result = this;
  a2[1] = 0;
  *this = &off_698164A4;
  return result;
}
