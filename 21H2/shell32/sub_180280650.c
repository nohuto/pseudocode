/*
 * XREFs of sub_180280650 @ 0x180280650
 * Callers:
 *     sub_180288710 @ 0x180288710 (sub_180288710.c)
 * Callees:
 *     sub_180284254 @ 0x180284254 (sub_180284254.c)
 *     sub_18028847C @ 0x18028847C (sub_18028847C.c)
 */

__int64 __fastcall sub_180280650(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  int v5; // esi
  int v6; // edi

  v4 = 0;
  *a4 = 1;
  v5 = (int)a4;
  v6 = a2;
  if ( *(_DWORD *)(a1 + 20) != 2 || (unsigned __int8)sub_18028847C(a2, 0LL) )
    return (unsigned int)sub_180284254(*(_QWORD *)(a1 - 24), v6, a3, v5, 14);
  return v4;
}
