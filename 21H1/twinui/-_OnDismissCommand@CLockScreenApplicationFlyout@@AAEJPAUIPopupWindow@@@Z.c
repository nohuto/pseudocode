/*
 * XREFs of ?_OnDismissCommand@CLockScreenApplicationFlyout@@AAEJPAUIPopupWindow@@@Z @ 0x102B1910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CLockScreenApplicationFlyout::_OnDismissCommand(
        CLockScreenApplicationFlyout *this,
        struct IPopupWindow *a2)
{
  void *v3; // [esp-4h] [ebp-4h]

  v3 = (void *)*((_DWORD *)this + 152);
  *((_DWORD *)this + 151) = 0;
  *((_DWORD *)this + 13) = 1;
  *((_BYTE *)this + 612) = 1;
  SetEvent(v3);
  return 0;
}
