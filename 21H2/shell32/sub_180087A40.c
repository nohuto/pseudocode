/*
 * XREFs of sub_180087A40 @ 0x180087A40
 * Callers:
 *     sub_180087814 @ 0x180087814 (sub_180087814.c)
 * Callees:
 *     sub_1801DDB74 @ 0x1801DDB74 (sub_1801DDB74.c)
 */

char **__fastcall sub_180087A40(char **a1, unsigned __int64 a2)
{
  __int64 v3; // rdi
  char *v4; // rax
  char *v5; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 > 0xAAAAAAAAAAAAAAALL )
  {
    sub_1801DDB74(retaddr, 4953LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
    JUMPOUT(0x180196170LL);
  }
  v3 = 24 * a2;
  v4 = (char *)CoTaskMemAlloc(24 * a2);
  *a1 = v4;
  if ( v4 )
  {
    v5 = &v4[v3];
    while ( v4 != v5 )
    {
      *(_OWORD *)v4 = 0LL;
      *((_QWORD *)v4 + 2) = 0LL;
      v4 += 24;
    }
  }
  return a1;
}
