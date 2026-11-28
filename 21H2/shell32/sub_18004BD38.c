/*
 * XREFs of sub_18004BD38 @ 0x18004BD38
 * Callers:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_18004CC38 @ 0x18004CC38 (sub_18004CC38.c)
 *     sub_18008F520 @ 0x18008F520 (sub_18008F520.c)
 *     sub_18008FA70 @ 0x18008FA70 (sub_18008FA70.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

char *__fastcall sub_18004BD38(void *Src, size_t Size)
{
  size_t v2; // rbx
  char *v4; // rdi
  size_t v5; // rsi
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-28h] BYREF

  v2 = (unsigned int)Size;
  v4 = 0LL;
  if ( (int)Size + 2 >= (unsigned int)Size )
  {
    v4 = (char *)CoTaskMemAlloc((unsigned int)(Size + 2));
    if ( v4 )
    {
      v5 = 0LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v5 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v4);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset(v4, 0, v5);
      memcpy(v4, Src, v2);
      *(_WORD *)&v4[v2] = 0;
    }
  }
  return v4;
}
