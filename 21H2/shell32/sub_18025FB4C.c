/*
 * XREFs of sub_18025FB4C @ 0x18025FB4C
 * Callers:
 *     sub_180124C1C @ 0x180124C1C (sub_180124C1C.c)
 * Callees:
 *     sub_18025FD24 @ 0x18025FD24 (sub_18025FD24.c)
 *     sub_18053A48C @ 0x18053A48C (sub_18053A48C.c)
 */

__int64 sub_18025FB4C()
{
  void *v0; // rax
  void *v1; // rdi

  v0 = (void *)sub_18025FD24();
  v1 = v0;
  if ( v0 != (void *)-1LL )
  {
    sub_18053A48C(v0);
    ReleaseActCtx(v1);
  }
  return 0LL;
}
