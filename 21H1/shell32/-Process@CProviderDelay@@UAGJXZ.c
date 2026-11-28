/*
 * XREFs of ?Process@CProviderDelay@@UAGJXZ @ 0x69BF2350
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 */

int __stdcall CProviderDelay::Process(ElementWrapper **this)
{
  SafeRelease<IUnknown>(this + 2);
  return 0;
}
