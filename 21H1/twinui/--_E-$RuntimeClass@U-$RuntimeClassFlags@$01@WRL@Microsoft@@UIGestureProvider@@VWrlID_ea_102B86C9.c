/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGestureProvider@@VWrlIDuiBehaviorImpl@@@WRL@Microsoft@@UAEPAXI@Z @ 0x102B86C9
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGestureProvider@@VWrlIDuiBehaviorImpl@@@WRL@Microsoft@@W3AEPAXI@Z @ 0x1015D380 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIGestureProvider@@VWrlIDuiBehaviorIm.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGestureProvider,WrlIDuiBehaviorImpl>::`vector deleting destructor'(
        _DWORD *this,
        char a2)
{
  this[6] = -1073741823;
  this[1] = &WrlIDuiBehaviorImpl::`vftable';
  this[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
