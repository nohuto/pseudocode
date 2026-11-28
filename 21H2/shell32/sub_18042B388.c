/*
 * XREFs of sub_18042B388 @ 0x18042B388
 * Callers:
 *     sub_180024B40 @ 0x180024B40 (sub_180024B40.c)
 *     sub_18043B840 @ 0x18043B840 (sub_18043B840.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18042B388(__int64 a1, DirectUI::Element *a2)
{
  unsigned int v3; // edi
  int v4; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 && a2 )
  {
    v4 = 0;
    v3 = 32 * (DirectUI::Element::GetFontStyle(a2) & 8);
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 64LL))(a1, &v4);
    if ( (v4 & 0x100) != v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 72LL))(a1, v3);
  }
}
