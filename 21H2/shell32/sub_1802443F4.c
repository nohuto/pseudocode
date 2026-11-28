/*
 * XREFs of sub_1802443F4 @ 0x1802443F4
 * Callers:
 *     sub_180242060 @ 0x180242060 (sub_180242060.c)
 *     sub_1804498F0 @ 0x1804498F0 (sub_1804498F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802443F4(__int64 a1, int a2, unsigned __int16 a3)
{
  __int64 result; // rax

  if ( a2 != 8 || *(_DWORD *)(a1 + 140) )
    return ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 104), a3);
  result = ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 104), a3);
  if ( (_DWORD)result == 6 )
    *(_DWORD *)(a1 + 136) = 1;
  return result;
}
