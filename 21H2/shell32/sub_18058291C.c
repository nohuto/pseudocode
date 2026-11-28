/*
 * XREFs of sub_18058291C @ 0x18058291C
 * Callers:
 *     sub_180430BEC @ 0x180430BEC (sub_180430BEC.c)
 *     sub_18058298C @ 0x18058298C (sub_18058298C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18058298C @ 0x18058298C (sub_18058298C.c)
 */

__int64 __fastcall sub_18058291C(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax

  v2 = 0LL;
  if ( a1 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 80LL))(v5, a2) )
      return a1;
    else
      return sub_18058298C(a1, a2);
  }
  return v2;
}
