/*
 * XREFs of sub_18003EF4C @ 0x18003EF4C
 * Callers:
 *     sub_180099C20 @ 0x180099C20 (sub_180099C20.c)
 *     sub_1801D7500 @ 0x1801D7500 (sub_1801D7500.c)
 * Callees:
 *     sub_18003EFA0 @ 0x18003EFA0 (sub_18003EFA0.c)
 */

_QWORD *sub_18003EF4C()
{
  _QWORD *v0; // rbx
  void *v1; // rdi
  _QWORD *v2; // rax

  v0 = 0LL;
  v1 = (void *)sub_18003EFA0(0LL, 0LL);
  if ( v1 )
  {
    v2 = LocalAlloc(0x40u, 8uLL);
    v0 = v2;
    if ( v2 )
      *v2 = v1;
    else
      LocalFree(v1);
  }
  return v0;
}
