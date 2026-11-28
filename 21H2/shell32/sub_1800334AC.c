/*
 * XREFs of sub_1800334AC @ 0x1800334AC
 * Callers:
 *     sub_1800332A8 @ 0x1800332A8 (sub_1800332A8.c)
 *     sub_1800D97A0 @ 0x1800D97A0 (sub_1800D97A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800334AC(DWORD grfMode, IStream **a2)
{
  IStream *v3; // rax

  v3 = SHOpenRegStream2W(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules\\NavPane",
         L"ExpandedState",
         grfMode);
  *a2 = v3;
  return v3 == 0LL ? 0x80004005 : 0;
}
