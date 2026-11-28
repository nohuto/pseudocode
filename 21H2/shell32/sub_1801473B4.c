/*
 * XREFs of sub_1801473B4 @ 0x1801473B4
 * Callers:
 *     sub_1801431B0 @ 0x1801431B0 (sub_1801431B0.c)
 *     sub_180143F24 @ 0x180143F24 (sub_180143F24.c)
 *     sub_1801440E0 @ 0x1801440E0 (sub_1801440E0.c)
 * Callees:
 *     sub_1801434A0 @ 0x1801434A0 (sub_1801434A0.c)
 */

__int64 __fastcall sub_1801473B4(struct _Cnd_internal_imp_t *a1)
{
  int v1; // eax

  v1 = Cnd_broadcast(a1);
  return sub_1801434A0(v1);
}
