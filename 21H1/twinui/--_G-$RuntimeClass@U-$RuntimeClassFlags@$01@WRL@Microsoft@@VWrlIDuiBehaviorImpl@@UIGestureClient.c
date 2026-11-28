/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@UIGestureClient@@@WRL@Microsoft@@UAEPAXI@Z @ 0x102AF390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>::`scalar deleting destructor'(
        _DWORD *this,
        char a2)
{
  this[5] = -1073741823;
  *this = &WrlIDuiBehaviorImpl::`vftable';
  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
