/*
 * XREFs of ?_OnNotify@CBaseBar@@MAEJIIJ@Z @ 0x69CDC450
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CheckForwardWinEvent@CBaseBar@@IAEHIIJPAJ@Z @ 0x69CDC30B (-_CheckForwardWinEvent@CBaseBar@@IAEHIIJPAJ@Z.c)
 */

int __thiscall CBaseBar::_OnNotify(CBaseBar *this, unsigned int a2, unsigned int a3, _DWORD *a4)
{
  int v5; // [esp+0h] [ebp-8h] BYREF

  v5 = 0;
  CBaseBar::_CheckForwardWinEvent(this, a2, a3, a4, &v5);
  return v5;
}
