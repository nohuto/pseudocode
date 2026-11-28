/*
 * XREFs of IsNetDrive @ 0x18027C940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall IsNetDrive(int iDrive)
{
  return SHCORE_175(iDrive);
}
