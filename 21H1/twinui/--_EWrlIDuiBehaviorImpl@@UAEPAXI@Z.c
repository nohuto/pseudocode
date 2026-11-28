/*
 * XREFs of ??_EWrlIDuiBehaviorImpl@@UAEPAXI@Z @ 0x101BC8B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

WrlIDuiBehaviorImpl *__thiscall WrlIDuiBehaviorImpl::`vector deleting destructor'(WrlIDuiBehaviorImpl *this, char a2)
{
  *(_DWORD *)this = &WrlIDuiBehaviorImpl::`vftable';
  *((_DWORD *)this + 2) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
