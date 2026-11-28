/*
 * XREFs of sub_18052FE20 @ 0x18052FE20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805309D0 @ 0x1805309D0 (sub_1805309D0.c)
 */

__int64 __fastcall sub_18052FE20(__int64 a1, int a2, __int64 a3, __int64 *a4)
{
  __int64 *v6; // rdi
  int v7; // ebx
  __int64 v8; // rcx

  if ( !a4 )
    return 2147500035LL;
  if ( a2 )
    return 2147614731LL;
  *a4 = 0LL;
  v6 = (__int64 *)(a1 + 32);
  v7 = 0;
  if ( *(_QWORD *)(a1 + 32) || (v7 = sub_1805309D0(a1 + 32), v7 >= 0) )
  {
    v8 = *v6;
    *a4 = *v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  return (unsigned int)v7;
}
