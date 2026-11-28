/*
 * XREFs of _SHEnableServiceObject@8 @ 0x69926ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayLoadInProc@@YGJABU_GUID@@W4LIPF_FLAGS@@@Z @ 0x69926EEC (-_TrayLoadInProc@@YGJABU_GUID@@W4LIPF_FLAGS@@@Z.c)
 */

int __stdcall SHEnableServiceObject(int a1, int a2)
{
  return _TrayLoadInProc(a1, (a2 != 0) + 2);
}
