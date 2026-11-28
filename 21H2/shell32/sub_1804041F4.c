/*
 * XREFs of sub_1804041F4 @ 0x1804041F4
 * Callers:
 *     sub_1803FD23C @ 0x1803FD23C (sub_1803FD23C.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180114DA8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     sub_1801DD2F8 @ 0x1801DD2F8 (sub_1801DD2F8.c)
 */

__int64 __fastcall sub_1804041F4(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  bool v5; // cf
  SIZE_T v6; // rax
  char *v7; // rax
  char *v8; // rdi
  LPVOID v9; // rax
  char *v10; // rcx
  __int64 result; // rax

  v4 = 8 * a2;
  if ( !is_mul_ok(a2, 8uLL) )
    v4 = -1LL;
  v5 = __CFADD__(v4, 8LL);
  v6 = v4 + 8;
  if ( v5 )
    v6 = -1LL;
  v7 = (char *)sub_180114E20(v6);
  if ( v7 )
  {
    v8 = v7 + 8;
    *(_QWORD *)v7 = a2;
    `eh vector constructor iterator'(
      v7 + 8,
      8LL,
      a2,
      (void (*)(void *))__crt_deferred_errno_cache::__crt_deferred_errno_cache);
  }
  else
  {
    v8 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = v8;
  v9 = sub_180114E20(saturated_mul(a2, 8uLL));
  v10 = *(char **)(a1 + 16);
  *(_QWORD *)(a1 + 32) = v9;
  if ( v10 )
  {
    if ( v9 )
    {
      *(_QWORD *)(a1 + 24) = v10;
      return 0LL;
    }
    sub_1801DD2F8(v10);
  }
  sub_180069DF0(*(LPVOID *)(a1 + 32));
  *(_QWORD *)(a1 + 16) = 0LL;
  result = 2147942414LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}
