/*
 * XREFs of sub_180501980 @ 0x180501980
 * Callers:
 *     sub_180035E44 @ 0x180035E44 (sub_180035E44.c)
 *     sub_1804D15D0 @ 0x1804D15D0 (sub_1804D15D0.c)
 * Callees:
 *     sub_180037278 @ 0x180037278 (sub_180037278.c)
 */

__int64 __fastcall sub_180501980(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v6; // edi

  *a2 = 0;
  *a3 = 0LL;
  v6 = -2147467259;
  if ( *(_BYTE *)(a1 + 17) && sub_180037278() )
  {
    v6 = 0;
    *a2 = *(_DWORD *)a1;
    *a3 = *(_QWORD *)(a1 + 8);
    *(_BYTE *)(a1 + 17) = 0;
  }
  return v6;
}
