/*
 * XREFs of sub_18020E100 @ 0x18020E100
 * Callers:
 *     sub_1800035D0 @ 0x1800035D0 (sub_1800035D0.c)
 *     sub_18001D3C4 @ 0x18001D3C4 (sub_18001D3C4.c)
 *     sub_180020720 @ 0x180020720 (sub_180020720.c)
 *     sub_18008AB84 @ 0x18008AB84 (sub_18008AB84.c)
 *     sub_180207B74 @ 0x180207B74 (sub_180207B74.c)
 *     sub_18020ACD0 @ 0x18020ACD0 (sub_18020ACD0.c)
 *     sub_18021FCF8 @ 0x18021FCF8 (sub_18021FCF8.c)
 *     sub_18022303C @ 0x18022303C (sub_18022303C.c)
 *     sub_18022388C @ 0x18022388C (sub_18022388C.c)
 *     sub_18023C588 @ 0x18023C588 (sub_18023C588.c)
 *     sub_1802540C0 @ 0x1802540C0 (sub_1802540C0.c)
 *     sub_18027F438 @ 0x18027F438 (sub_18027F438.c)
 *     sub_1802803A0 @ 0x1802803A0 (sub_1802803A0.c)
 *     sub_180283208 @ 0x180283208 (sub_180283208.c)
 *     sub_1802832BC @ 0x1802832BC (sub_1802832BC.c)
 *     sub_1802833E8 @ 0x1802833E8 (sub_1802833E8.c)
 *     sub_180284130 @ 0x180284130 (sub_180284130.c)
 *     sub_180284254 @ 0x180284254 (sub_180284254.c)
 *     sub_180285828 @ 0x180285828 (sub_180285828.c)
 *     sub_180286050 @ 0x180286050 (sub_180286050.c)
 *     sub_1802875A4 @ 0x1802875A4 (sub_1802875A4.c)
 *     sub_18028847C @ 0x18028847C (sub_18028847C.c)
 *     sub_1802D5430 @ 0x1802D5430 (sub_1802D5430.c)
 *     sub_18042BD30 @ 0x18042BD30 (sub_18042BD30.c)
 *     sub_18042DCCC @ 0x18042DCCC (sub_18042DCCC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020E100(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))a1)(a1, &unk_1806506F0, &v6) < 0 )
  {
    return (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 56LL))(a1, a2);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
