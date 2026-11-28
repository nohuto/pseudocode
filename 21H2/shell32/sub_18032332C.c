/*
 * XREFs of sub_18032332C @ 0x18032332C
 * Callers:
 *     sub_18032F320 @ 0x18032F320 (sub_18032F320.c)
 *     sub_180333820 @ 0x180333820 (sub_180333820.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18032332C(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, qword_180707328) )
      return a1;
  }
  return v1;
}
