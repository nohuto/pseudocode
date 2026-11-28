/*
 * XREFs of ?OnDismiss@CFilterControl@@UAGJH@Z @ 0x69A530C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFilterControl::OnDismiss(CFilterControl *this, int a2)
{
  WinSqmIncrementDWORD(0, 551, 1);
  *((_DWORD *)this + 22) = a2;
  return 0;
}
