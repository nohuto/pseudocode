/*
 * XREFs of sub_180053E98 @ 0x180053E98
 * Callers:
 *     sub_180040714 @ 0x180040714 (sub_180040714.c)
 *     sub_1800419E8 @ 0x1800419E8 (sub_1800419E8.c)
 *     sub_180041AC0 @ 0x180041AC0 (sub_180041AC0.c)
 *     sub_1800541AC @ 0x1800541AC (sub_1800541AC.c)
 *     sub_180068380 @ 0x180068380 (sub_180068380.c)
 *     sub_180081DC0 @ 0x180081DC0 (sub_180081DC0.c)
 *     sub_1802609F8 @ 0x1802609F8 (sub_1802609F8.c)
 *     sub_180260AB0 @ 0x180260AB0 (sub_180260AB0.c)
 *     sub_1802B4388 @ 0x1802B4388 (sub_1802B4388.c)
 *     sub_1804B1C88 @ 0x1804B1C88 (sub_1804B1C88.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HLOCAL __fastcall sub_180053E98(__int64 a1, __int64 a2, void (__fastcall *a3)(char *, _QWORD, __int64), __int64 a4)
{
  __int64 i; // rsi
  void *v8; // rcx
  HLOCAL result; // rax
  __int64 v10; // rax
  char *v11; // rdi
  char *v12; // rcx

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 12); i = (unsigned int)(i + 1) )
  {
    v10 = *(_QWORD *)(a1 + 16);
    v11 = *(char **)(v10 + 8 * i);
    if ( v11 )
    {
      do
      {
        if ( a3 )
          a3(&v11[*(unsigned int *)(a1 + 28)], *(unsigned int *)(a1 + 24), a4);
        v12 = v11;
        v11 = *(char **)v11;
        LocalFree(v12);
      }
      while ( v11 );
      v10 = *(_QWORD *)(a1 + 16);
    }
    *(_QWORD *)(v10 + 8 * i) = 0LL;
  }
  v8 = *(void **)(a1 + 16);
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  result = LocalFree(v8);
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
