/*
 * XREFs of sub_18043B7C0 @ 0x18043B7C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18043BB38 @ 0x18043BB38 (sub_18043BB38.c)
 */

__int64 __fastcall sub_18043B7C0(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdx

  v3 = a1 - 328;
  if ( a3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 168LL))(a1 - 328);
    v4 = 3LL;
  }
  else
  {
    v4 = 2LL;
  }
  sub_18043BB38(v3, v4);
  return 0LL;
}
