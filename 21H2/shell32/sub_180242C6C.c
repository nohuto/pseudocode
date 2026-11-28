/*
 * XREFs of sub_180242C6C @ 0x180242C6C
 * Callers:
 *     sub_180242060 @ 0x180242060 (sub_180242060.c)
 *     sub_1804498F0 @ 0x1804498F0 (sub_1804498F0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180242C6C(__int64 a1)
{
  int v2; // ecx

  v2 = ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 104), 28703LL);
  if ( v2 == 7 )
  {
    *(_DWORD *)(a1 + 120) = 1;
    *(_DWORD *)(a1 + 116) = 1;
  }
  return v2 == 6;
}
