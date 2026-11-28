/*
 * XREFs of ?SetFileID@CFileSysBindData@@UAGJT_LARGE_INTEGER@@@Z @ 0x100D1D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileSysBindData::SetFileID(union _LARGE_INTEGER *this, union _LARGE_INTEGER a2)
{
  this[1] = a2;
  return 0;
}
