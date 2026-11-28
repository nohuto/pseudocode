/*
 * XREFs of Microsoft::WRL::ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b6cb2a7ddbc3ac2f0a271b73ae08ef89_____::_ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b6cb2a7ddbc3ac2f0a271b73ae08ef89_____ @ 0x102CA916
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_66b878af23b185ddb1324942803a82d6_____lambda_66b878af23b185ddb1324942803a82d6___ @ 0x102C9005 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_66b878af23b18.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b6cb2a7ddbc3ac2f0a271b73ae08ef89_____lambda_b6cb2a7ddbc3ac2f0a271b73ae08ef89___ @ 0x103EC5A4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b6cb2a7ddbc3a.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 */

_DWORD *__thiscall Microsoft::WRL::ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b6cb2a7ddbc3ac2f0a271b73ae08ef89_____::_ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b6cb2a7ddbc3ac2f0a271b73ae08ef89_____(
        _DWORD *this)
{
  _DWORD *result; // eax

  result = (_DWORD *)*this;
  if ( *this )
  {
    *this = 0;
    return (_DWORD *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(result);
  }
  return result;
}
