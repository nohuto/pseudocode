/*
 * XREFs of sub_18010AFC0 @ 0x18010AFC0
 * Callers:
 *     sub_18010AEE0 @ 0x18010AEE0 (sub_18010AEE0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18010B024 @ 0x18010B024 (sub_18010B024.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010AFC0(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi

  v2 = (__int64 *)(a1 + 208);
  if ( a2 != *(_QWORD *)(a1 + 208) )
  {
    sub_180034C18(v2);
    if ( a2 )
    {
      *v2 = a2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      sub_18010B024(a1);
    }
  }
  return 0LL;
}
