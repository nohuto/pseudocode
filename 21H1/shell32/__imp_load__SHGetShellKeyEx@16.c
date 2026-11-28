/*
 * XREFs of __imp_load__SHGetShellKeyEx@16 @ 0x6997E5CD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall load__SHGetShellKeyEx(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return _tailMerge_shlwapi_dll((int)&SHGetShellKeyEx, a2, a1);
}
