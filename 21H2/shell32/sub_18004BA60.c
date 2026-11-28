/*
 * XREFs of sub_18004BA60 @ 0x18004BA60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004BA60(__int64 a1, _QWORD *a2)
{
  const void *v2; // rbx
  _WORD *v4; // rcx
  unsigned int v5; // edx
  size_t v6; // rsi
  void *v7; // rdi
  size_t v8; // rbp
  unsigned int v9; // ebx
  __int64 v11; // rdx
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *(const void **)(a1 + 40);
  if ( v2 )
  {
    v4 = *(_WORD **)(a1 + 40);
    v5 = 2;
    do
    {
      if ( !*v4 )
        break;
      v5 += (unsigned __int16)*v4;
      v4 = (_WORD *)((char *)v4 + (unsigned __int16)*v4);
    }
    while ( v4 );
    v6 = v5;
    v7 = CoTaskMemAlloc(v5);
    if ( v7 )
    {
      v8 = 0LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v7);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset(v7, 0, v8);
      memcpy(v7, v2, v6);
    }
    *a2 = v7;
    v9 = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
      return 0LL;
    v11 = 902LL;
  }
  else
  {
    v9 = -2147418113;
    v11 = 901LL;
  }
  sub_1800D1940(retaddr, v11, "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp", v9);
  return v9;
}
