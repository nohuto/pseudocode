/*
 * XREFs of sub_1803CE7D8 @ 0x1803CE7D8
 * Callers:
 *     sub_1800BAE90 @ 0x1800BAE90 (sub_1800BAE90.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803CE5CC @ 0x1803CE5CC (sub_1803CE5CC.c)
 *     sub_1803CE6A0 @ 0x1803CE6A0 (sub_1803CE6A0.c)
 */

__int64 __fastcall sub_1803CE7D8(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v7; // esi
  LPVOID v8; // rax
  _DWORD *v9; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v7 = -2147024882;
  v8 = sub_1800B8AC0(0x88uLL);
  if ( v8 )
    v9 = (_DWORD *)sub_1803CE5CC((__int64)v8, a1);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v7 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, _QWORD *))v9)(v9, a2, a3);
    if ( v7 )
      sub_1803CE6A0(v9);
  }
  return v7;
}
