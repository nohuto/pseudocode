/*
 * XREFs of sub_18022E2E4 @ 0x18022E2E4
 * Callers:
 *     sub_18022D4C4 @ 0x18022D4C4 (sub_18022D4C4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18022E2E4(__int64 *a1)
{
  __int64 v1; // r8
  unsigned int v2; // edx
  __int64 v3; // rax

  v1 = *a1;
  v2 = 0;
  v3 = *(_QWORD *)(*a1 + 48);
  if ( !v3 )
    v3 = *(_QWORD *)(v1 + 56);
  if ( v3 )
    *(_OWORD *)*(_QWORD *)a1[1] = *(_OWORD *)(v1 + 48);
  else
    return (unsigned int)-2147467259;
  return v2;
}
