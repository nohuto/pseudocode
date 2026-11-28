/*
 * XREFs of sub_1800C86F4 @ 0x1800C86F4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_1800C86F4(__int64 a1)
{
  void *v1; // rax

  v1 = *(void **)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( v1 )
    LODWORD(v1) = sub_18005EB70(v1);
  return (int)v1;
}
