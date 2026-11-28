/*
 * XREFs of sub_180023470 @ 0x180023470
 * Callers:
 *     sub_180022120 @ 0x180022120 (sub_180022120.c)
 *     sub_18002318C @ 0x18002318C (sub_18002318C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180023470(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, qword_180705708) )
      return a1;
  }
  return v1;
}
