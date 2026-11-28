/*
 * XREFs of sub_180006798 @ 0x180006798
 * Callers:
 *     sub_180006348 @ 0x180006348 (sub_180006348.c)
 *     SHOpenPropSheetW @ 0x1802DAAE0 (SHOpenPropSheetW.c)
 * Callees:
 *     SHELL32_777 @ 0x180006820 (SHELL32_777.c)
 *     sub_1800BB62C @ 0x1800BB62C (sub_1800BB62C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180006798(const ITEMIDLIST *a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h]

  v3 = 0;
  if ( (int)sub_1800BB62C(a1) >= 0 )
  {
    v3 = SHELL32_777(v5, a2, 64LL);
    (*(void (__fastcall **)())(*(_QWORD *)v5 + 16LL))();
  }
  return v3;
}
