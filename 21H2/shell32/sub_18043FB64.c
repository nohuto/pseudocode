/*
 * XREFs of sub_18043FB64 @ 0x18043FB64
 * Callers:
 *     sub_18001C620 @ 0x18001C620 (sub_18001C620.c)
 *     sub_18043FFDC @ 0x18043FFDC (sub_18043FFDC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18043FB64(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, qword_180705840) )
      return a1;
  }
  return v1;
}
