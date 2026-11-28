/*
 * XREFs of sub_180453DFC @ 0x180453DFC
 * Callers:
 *     sub_1800C04B0 @ 0x1800C04B0 (sub_1800C04B0.c)
 *     sub_18044DD10 @ 0x18044DD10 (sub_18044DD10.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x1800BFC9C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z.c)
 *     sub_1800C2658 @ 0x1800C2658 (sub_1800C2658.c)
 *     sub_1800C5A2C @ 0x1800C5A2C (sub_1800C5A2C.c)
 *     sub_1800C5D18 @ 0x1800C5D18 (sub_1800C5D18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180453DFC(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 1088) )
  {
    *(_DWORD *)(a1 + 1088) = 0;
    if ( (*(_DWORD *)(a1 + 888) & 0x200) != 0 )
    {
      sub_1800C5D18(a1);
      ungetwc_text_mode_nolock(a1, *(_DWORD *)(a1 + 928), 3);
      sub_1800C5A2C(a1);
      v2 = 0LL;
      if ( (int)sub_1800C2658(a1, &v2) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 168LL))(
          v2,
          *(unsigned int *)(*(_QWORD *)(a1 + 896) + 60LL));
      sub_1800056F0(&v2);
    }
  }
}
