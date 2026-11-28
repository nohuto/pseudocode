/*
 * XREFs of sub_180552870 @ 0x180552870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180552BD8 @ 0x180552BD8 (sub_180552BD8.c)
 */

__int64 __fastcall sub_180552870(__int64 a1, int a2)
{
  unsigned int v3; // edi

  v3 = a2 + *(_DWORD *)(a1 + 24);
  if ( v3 >= (unsigned int)sub_180552BD8(*(_QWORD *)(a1 + 16)) )
    return 1LL;
  *(_DWORD *)(a1 + 24) = v3;
  return 0LL;
}
