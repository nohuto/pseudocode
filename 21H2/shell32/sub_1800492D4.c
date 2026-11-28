/*
 * XREFs of sub_1800492D4 @ 0x1800492D4
 * Callers:
 *     SHELL32_824 @ 0x1800D9650 (SHELL32_824.c)
 *     sub_180262180 @ 0x180262180 (sub_180262180.c)
 *     sub_18045CBBC @ 0x18045CBBC (sub_18045CBBC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_1800492D4(
        __int64 a1,
        __int64 (__fastcall *a2)(char *, _QWORD, char *, _QWORD, __int64),
        __int64 a3)
{
  _UNKNOWN **result; // rax
  __int64 v4; // rbx
  int i; // r9d
  void **v9; // rsi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  v4 = 0LL;
  for ( i = 1; (unsigned int)v4 < *(_DWORD *)(a1 + 12); v4 = (unsigned int)(v4 + 1) )
  {
    if ( !i )
      break;
    result = *(_UNKNOWN ***)(a1 + 16);
    v9 = (void **)result[v4];
    while ( v9 )
    {
      result = (_UNKNOWN **)a2(
                              (char *)v9 + *(unsigned int *)(a1 + 32),
                              *((unsigned int *)v9 + 2),
                              (char *)v9 + *(unsigned int *)(a1 + 28),
                              *(unsigned int *)(a1 + 24),
                              a3);
      v9 = (void **)*v9;
      i = (int)result;
    }
  }
  return result;
}
