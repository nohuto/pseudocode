/*
 * XREFs of _DCA_Destroy@4 @ 0x69CB36F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall DCA_Destroy(HDSA hdsa)
{
  return DSA_Destroy(hdsa);
}
