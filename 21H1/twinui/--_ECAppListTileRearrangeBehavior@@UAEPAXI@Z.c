/*
 * XREFs of ??_ECAppListTileRearrangeBehavior@@UAEPAXI@Z @ 0x102AF3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x101A4C65 (-Stop@SimpleTimer@DirectUI@@QAE_NXZ.c)
 */

LPVOID *__thiscall CAppListTileRearrangeBehavior::`vector deleting destructor'(LPVOID *this, char a2)
{
  void **v3; // edi

  if ( this[13] )
  {
    CoTaskMemFree(this[13]);
    this[13] = 0;
  }
  this[14] = 0;
  this[16] = 0;
  v3 = (void **)this[6];
  this[6] = 0;
  if ( v3 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v3);
    operator delete(v3[1]);
    operator delete(v3);
  }
  this[5] = (LPVOID)-1073741823;
  *this = &WrlIDuiBehaviorImpl::`vftable';
  this[2] = (LPVOID)-1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
