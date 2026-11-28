/*
 * XREFs of sub_180211F00 @ 0x180211F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BCD90 @ 0x1800BCD90 (sub_1800BCD90.c)
 *     sub_1800BD4DC @ 0x1800BD4DC (sub_1800BD4DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020F108 @ 0x18020F108 (sub_18020F108.c)
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_1804556E8 @ 0x1804556E8 (sub_1804556E8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180211F00(__int64 a1, _QWORD *a2)
{
  IUnknown *v4; // rbx
  __int64 v6[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  v4 = (IUnknown *)(a1 - 328);
  if ( sub_18020F108(a1 - 328) )
  {
    sub_1800BD4DC(v6, *(IUnknown **)(a1 + 224));
    sub_1804556E8(v4);
    sub_1800BCD90((__int64)v6);
    if ( v7 )
    {
      sub_18021B360(v4, v7, 144LL, *a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return 0LL;
}
