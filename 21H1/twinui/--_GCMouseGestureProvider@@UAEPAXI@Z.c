/*
 * XREFs of ??_GCMouseGestureProvider@@UAEPAXI@Z @ 0x102B86F8
 * Callers:
 *     ??_ECMouseGestureProvider@@W3AEPAXI@Z @ 0x1015D390 (--_ECMouseGestureProvider@@W3AEPAXI@Z.c)
 * Callees:
 *     <none>
 */

LPVOID *__thiscall CMouseGestureProvider::`scalar deleting destructor'(LPVOID *this, char a2)
{
  if ( this[9] )
  {
    CoTaskMemFree(this[9]);
    this[9] = 0;
  }
  this[10] = 0;
  this[12] = 0;
  this[6] = (LPVOID)-1073741823;
  this[1] = &WrlIDuiBehaviorImpl::`vftable';
  this[3] = (LPVOID)-1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
