/*
 * XREFs of ?Process@CProviderDelay@@UEAAJXZ @ 0x1804379C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

__int64 __fastcall CProviderDelay::Process(CProviderDelay *this)
{
  SafeRelease<IShellView>((__int64 *)this + 2);
  return 0LL;
}
