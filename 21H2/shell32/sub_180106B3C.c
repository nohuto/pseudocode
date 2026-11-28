/*
 * XREFs of sub_180106B3C @ 0x180106B3C
 * Callers:
 *     sub_1801064C4 @ 0x1801064C4 (sub_1801064C4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180106B3C(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, qword_1807057A0) )
      return a1;
  }
  return v1;
}
