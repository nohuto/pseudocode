/*
 * XREFs of sub_180065870 @ 0x180065870
 * Callers:
 *     sub_1800657A4 @ 0x1800657A4 (sub_1800657A4.c)
 *     sub_180293F34 @ 0x180293F34 (sub_180293F34.c)
 *     sub_180404750 @ 0x180404750 (sub_180404750.c)
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_180065870(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v6 = a2;
    sub_18001C714(&v6);
    v4 = *a1;
    *a1 = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
