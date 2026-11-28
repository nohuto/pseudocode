/*
 * XREFs of sub_180502244 @ 0x180502244
 * Callers:
 *     sub_18050171C @ 0x18050171C (sub_18050171C.c)
 *     sub_18050227C @ 0x18050227C (sub_18050227C.c)
 *     sub_180504D88 @ 0x180504D88 (sub_180504D88.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

bool __fastcall sub_180502244(int **a1, int a2)
{
  char v2; // bl
  __int64 v3; // rax

  v2 = 0;
  v3 = sub_180049680(*a1, a2);
  if ( v3 )
    return *(_QWORD *)(v3 + 1480) != 0LL;
  return v2;
}
