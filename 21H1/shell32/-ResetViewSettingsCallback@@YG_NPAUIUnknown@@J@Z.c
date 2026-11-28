/*
 * XREFs of ?ResetViewSettingsCallback@@YG_NPAUIUnknown@@J@Z @ 0x69CA00E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnRestoreDefault@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69AE3580 (-_OnRestoreDefault@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 */

char __stdcall ResetViewSettingsCallback(struct IUnknown *a1, int a2)
{
  _OnRestoreDefault(a1, 0, 0);
  return 1;
}
