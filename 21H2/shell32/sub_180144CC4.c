/*
 * XREFs of sub_180144CC4 @ 0x180144CC4
 * Callers:
 *     sub_180143DD0 @ 0x180143DD0 (sub_180143DD0.c)
 *     sub_180143F24 @ 0x180143F24 (sub_180143F24.c)
 * Callees:
 *     sub_180144B38 @ 0x180144B38 (sub_180144B38.c)
 */

void __fastcall sub_180144CC4(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rbx

  v1 = *(_QWORD *)(a1 + 112);
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( v1 )
  {
    do
    {
      v3 = *(_QWORD *)(v1 + 8);
      sub_180144B38(a1, (_BYTE *)v1);
      v1 = v3;
    }
    while ( v3 );
  }
}
