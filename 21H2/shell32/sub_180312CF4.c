/*
 * XREFs of sub_180312CF4 @ 0x180312CF4
 * Callers:
 *     sub_180314F90 @ 0x180314F90 (sub_180314F90.c)
 *     sub_1803150A0 @ 0x1803150A0 (sub_1803150A0.c)
 *     sub_180315470 @ 0x180315470 (sub_180315470.c)
 *     sub_180315500 @ 0x180315500 (sub_180315500.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180312CF4(__int64 a1)
{
  __int64 v1; // r9
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 88);
  result = 2147500037LL;
  if ( v1 )
  {
    if ( *(_QWORD *)(a1 + 368) )
      return 0LL;
    else
      return (*(__int64 (__fastcall **)(_QWORD, void *))(*(_QWORD *)v1 + 160LL))(*(_QWORD *)(a1 + 88), &unk_180654848);
  }
  return result;
}
