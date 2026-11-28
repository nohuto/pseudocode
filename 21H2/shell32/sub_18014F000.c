/*
 * XREFs of sub_18014F000 @ 0x18014F000
 * Callers:
 *     <none>
 * Callees:
 *     sub_180149C9C @ 0x180149C9C (sub_180149C9C.c)
 */

__int64 __fastcall sub_18014F000(__int64 a1, _QWORD *a2)
{
  bool v2; // zf
  _QWORD *v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a2 == 0x563EDD434F6C1673LL;
  v5 = a2;
  if ( v2 && a2[1] == 0xA77E1881D53E9ACLL )
    return (a1 + 16) & -(__int64)(a1 != 0);
  else
    return sub_180149C9C(a1, &v5);
}
