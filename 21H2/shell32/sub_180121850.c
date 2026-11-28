/*
 * XREFs of sub_180121850 @ 0x180121850
 * Callers:
 *     SHDefExtractIconW @ 0x18009DAD0 (SHDefExtractIconW.c)
 * Callees:
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 */

__int64 __fastcall sub_180121850(__int64 a1, LPWSTR *a2, DWORD *a3, _QWORD **a4)
{
  _QWORD *v4; // rbx
  DWORD v5; // eax
  unsigned int v6; // ecx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *a4;
  v5 = ExpandEnvironmentStringsW(**(LPCWSTR **)(a1 + 8), *a2, *a3);
  v6 = 0;
  *v4 = v5;
  if ( !v5 )
    return (unsigned int)sub_1801DF678(
                           retaddr,
                           137LL,
                           "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h");
  return v6;
}
