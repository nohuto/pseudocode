/*
 * XREFs of sub_18029A2C8 @ 0x18029A2C8
 * Callers:
 *     sub_18029A328 @ 0x18029A328 (sub_18029A328.c)
 *     sub_18029ACB8 @ 0x18029ACB8 (sub_18029ACB8.c)
 * Callees:
 *     sub_180007270 @ 0x180007270 (sub_180007270.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029A2C8(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  __int64 result; // rax

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 1112);
  if ( *(_QWORD *)(a1 + 1112) )
    return (**(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))*v2)(*v2, &stru_1806214B8, a2);
  result = sub_180007270(0LL, *(LPCITEMIDLIST *)(a1 + 24), 0LL, (void **)(a1 + 1112));
  if ( (int)result >= 0 )
    return (**(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))*v2)(*v2, &stru_1806214B8, a2);
  return result;
}
