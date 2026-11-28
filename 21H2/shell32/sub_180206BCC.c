/*
 * XREFs of sub_180206BCC @ 0x180206BCC
 * Callers:
 *     sub_1802071B0 @ 0x1802071B0 (sub_1802071B0.c)
 *     sub_180207250 @ 0x180207250 (sub_180207250.c)
 * Callees:
 *     sub_1800BD5E4 @ 0x1800BD5E4 (sub_1800BD5E4.c)
 */

void __fastcall sub_180206BCC(__int64 a1)
{
  bool v1; // zf

  v1 = *(_QWORD *)(a1 + 8) == 0LL;
  *(_QWORD *)a1 = &off_1805D68A8;
  if ( !v1 )
    sub_1800BD5E4(*(LPVOID **)(a1 + 8), *(_DWORD *)(a1 + 16));
}
