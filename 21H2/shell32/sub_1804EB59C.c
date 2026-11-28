/*
 * XREFs of sub_1804EB59C @ 0x1804EB59C
 * Callers:
 *     sub_1804E8190 @ 0x1804E8190 (sub_1804E8190.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3010 @ 0x1801E3010 (sub_1801E3010.c)
 *     sub_1804EB140 @ 0x1804EB140 (sub_1804EB140.c)
 */

__int64 __fastcall sub_1804EB59C(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 (__fastcall ***v5)(_QWORD, void *, __int64); // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( !*(_QWORD *)(a1 + 32) )
  {
    v5 = 0LL;
    v3 = sub_1801E3010(a1, a2, &v5);
    if ( v3 >= 0 )
    {
      v3 = sub_1804EB140(a1, (__int64)v5);
      if ( v3 >= 0 )
        v3 = (**v5)(v5, &unk_180627AF0, a1 + 32);
    }
    sub_180006170((__int64 *)&v5);
  }
  return (unsigned int)v3;
}
