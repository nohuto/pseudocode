/*
 * XREFs of ?Reset@CPCSettingsEnum@@UAGJXZ @ 0x699707A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPCSettingsEnum::Reset(CPCSettingsEnum *this)
{
  *((_DWORD *)this + 14) = 0;
  return 0;
}
