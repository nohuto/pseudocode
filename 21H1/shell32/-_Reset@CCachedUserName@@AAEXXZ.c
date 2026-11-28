/*
 * XREFs of ?_Reset@CCachedUserName@@AAEXXZ @ 0x6996E16E
 * Callers:
 *     ??1CSidResolver@@AAE@XZ @ 0x69963667 (--1CSidResolver@@AAE@XZ.c)
 *     ?SetUserName@CCachedUserName@@QAEJPBG0KPAG@Z @ 0x6996E0D8 (-SetUserName@CCachedUserName@@QAEJPBG0KPAG@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CCachedUserName::_Reset(LPVOID *this)
{
  void *v2; // [esp-4h] [ebp-Ch]
  void *v3; // [esp-4h] [ebp-Ch]

  CoTaskMemFree(*this);
  v2 = this[1];
  *this = 0;
  CoTaskMemFree(v2);
  v3 = this[3];
  this[1] = 0;
  this[2] = 0;
  CoTaskMemFree(v3);
  this[3] = 0;
}
