/*
 * XREFs of sub_1803FE80C @ 0x1803FE80C
 * Callers:
 *     sub_1804045A0 @ 0x1804045A0 (sub_1804045A0.c)
 *     sub_1804045C0 @ 0x1804045C0 (sub_1804045C0.c)
 *     sub_180483D28 @ 0x180483D28 (sub_180483D28.c)
 *     sub_180543440 @ 0x180543440 (sub_180543440.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_1803FE80C(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx

  v4 = *a1;
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = *a1;
    }
    *a1 = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
