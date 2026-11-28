/*
 * XREFs of ?IsVK_BACKEquivalent@@YGHPAUtagMSG@@@Z @ 0x103CDF12
 * Callers:
 *     ?OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AAE_NIJ@Z @ 0x1032116C (-OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AAE_NIJ@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall IsVK_BACKEquivalent(_DWORD *this)
{
  int v1; // esi

  v1 = 0;
  if ( this && this[1] == 256 && (this[2] == 8 || this[2] == 37 && GetKeyState(18) < 0) )
    return 1;
  return v1;
}
