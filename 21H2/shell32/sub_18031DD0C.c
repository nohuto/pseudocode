/*
 * XREFs of sub_18031DD0C @ 0x18031DD0C
 * Callers:
 *     sub_1804C53F8 @ 0x1804C53F8 (sub_1804C53F8.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18031DD0C(__int64 *a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  sub_180034C40(a1);
  if ( a2 )
    return (**a2)(a2, &stru_180620D60, a1);
  else
    return 2147500034LL;
}
