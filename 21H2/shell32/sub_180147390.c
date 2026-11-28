/*
 * XREFs of sub_180147390 @ 0x180147390
 * Callers:
 *     sub_1801431B0 @ 0x1801431B0 (sub_1801431B0.c)
 *     sub_180143888 @ 0x180143888 (sub_180143888.c)
 *     sub_180143F24 @ 0x180143F24 (sub_180143F24.c)
 *     sub_1801440E0 @ 0x1801440E0 (sub_1801440E0.c)
 *     sub_1801446D8 @ 0x1801446D8 (sub_1801446D8.c)
 *     sub_180146ED0 @ 0x180146ED0 (sub_180146ED0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180147390(struct _Mtx_internal_imp_t *a1)
{
  int v1; // eax

  v1 = Mtx_lock(a1);
  return sub_1801434A0(v1);
}
