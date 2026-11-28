/*
 * XREFs of ?GetFileID@CFileSysBindData@@UAGJPAT_LARGE_INTEGER@@@Z @ 0x100D1D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileSysBindData::GetFileID(union _LARGE_INTEGER *this, union _LARGE_INTEGER *a2)
{
  *a2 = this[1];
  return 0;
}
