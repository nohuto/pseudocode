/*
 * XREFs of sub_1800C53F0 @ 0x1800C53F0
 * Callers:
 *     sub_1800C318C @ 0x1800C318C (sub_1800C318C.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18013514C @ 0x18013514C (sub_18013514C.c)
 */

__int64 __fastcall sub_1800C53F0(int **a1, __int64 a2)
{
  __int64 v2; // rbx
  int i; // edi
  __int64 v7; // rax
  __int64 v8; // rcx

  v2 = 0LL;
  for ( i = 0; i < (int)sub_18013514C(a1); ++i )
  {
    v7 = sub_180049680(*a1, i);
    v8 = *(_QWORD *)(v7 + 1480);
    if ( v8 && v8 == a2 )
      return v7;
  }
  return v2;
}
