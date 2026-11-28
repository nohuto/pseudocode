/*
 * XREFs of ?SetJunctionCLSID@CFileSysBindData@@UAGJABU_GUID@@@Z @ 0x100D1DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileSysBindData::SetJunctionCLSID(struct _GUID *this, const struct _GUID *a2)
{
  int result; // eax

  result = 0;
  this[1] = *a2;
  return result;
}
