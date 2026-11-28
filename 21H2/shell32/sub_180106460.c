/*
 * XREFs of sub_180106460 @ 0x180106460
 * Callers:
 *     sub_180106400 @ 0x180106400 (sub_180106400.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1801064C4 @ 0x1801064C4 (sub_1801064C4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180106460(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi

  v2 = (__int64 *)(a1 + 200);
  if ( a2 != *(_QWORD *)(a1 + 200) )
  {
    sub_180034C18(v2);
    if ( a2 )
    {
      *v2 = a2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      sub_1801064C4(a1);
    }
  }
  return 0LL;
}
