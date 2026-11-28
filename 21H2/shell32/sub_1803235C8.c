/*
 * XREFs of sub_1803235C8 @ 0x1803235C8
 * Callers:
 *     sub_1804887AC @ 0x1804887AC (sub_1804887AC.c)
 *     sub_18048FC34 @ 0x18048FC34 (sub_18048FC34.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803235C8(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, qword_180707368) )
      return a1;
  }
  return v1;
}
