/*
 * XREFs of sub_18001B7A4 @ 0x18001B7A4
 * Callers:
 *     sub_18001B734 @ 0x18001B734 (sub_18001B734.c)
 *     sub_18029D49C @ 0x18029D49C (sub_18029D49C.c)
 *     sub_1804042F0 @ 0x1804042F0 (sub_1804042F0.c)
 *     sub_180404550 @ 0x180404550 (sub_180404550.c)
 *     sub_1804048F0 @ 0x1804048F0 (sub_1804048F0.c)
 *     sub_180404910 @ 0x180404910 (sub_180404910.c)
 *     sub_180457F14 @ 0x180457F14 (sub_180457F14.c)
 *     sub_180479CE4 @ 0x180479CE4 (sub_180479CE4.c)
 *     sub_1804C15B0 @ 0x1804C15B0 (sub_1804C15B0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_18001B7A4(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v2 = *a1;
    }
    v6 = v2;
    *a1 = a2;
    sub_18001757C(&v6);
  }
  return a1;
}
