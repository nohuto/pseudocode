/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eaf83b6d0c1b22ba5cc8527d803a3c59___::CTaskWrapper__lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_____lambda_eaf83b6d0c1b22ba5cc8527d803a3c59___ @ 0x101352AB
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_____lambda_eaf83b6d0c1b22ba5cc8527d803a3c59___ @ 0x101353B2 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_eaf83b6d0c1b2.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eaf83b6d0c1b22ba5cc8527d803a3c59___::CTaskWrapper__lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_____lambda_eaf83b6d0c1b22ba5cc8527d803a3c59___(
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
  *this = &off_1000CDC4;
  return this;
}
