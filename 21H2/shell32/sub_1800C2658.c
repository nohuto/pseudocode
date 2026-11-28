/*
 * XREFs of sub_1800C2658 @ 0x1800C2658
 * Callers:
 *     sub_18004D370 @ 0x18004D370 (sub_18004D370.c)
 *     sub_1800667A0 @ 0x1800667A0 (sub_1800667A0.c)
 *     sub_1800788E4 @ 0x1800788E4 (sub_1800788E4.c)
 *     sub_18007AF3C @ 0x18007AF3C (sub_18007AF3C.c)
 *     sub_1800BEE30 @ 0x1800BEE30 (sub_1800BEE30.c)
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x1800BFC9C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z.c)
 *     sub_1800C01AC @ 0x1800C01AC (sub_1800C01AC.c)
 *     sub_1800C0220 @ 0x1800C0220 (sub_1800C0220.c)
 *     sub_1800C04B0 @ 0x1800C04B0 (sub_1800C04B0.c)
 *     sub_1800C0B1C @ 0x1800C0B1C (sub_1800C0B1C.c)
 *     sub_1800C4540 @ 0x1800C4540 (sub_1800C4540.c)
 *     sub_18044FAA0 @ 0x18044FAA0 (sub_18044FAA0.c)
 *     sub_18044FCA0 @ 0x18044FCA0 (sub_18044FCA0.c)
 *     sub_18044FE20 @ 0x18044FE20 (sub_18044FE20.c)
 *     sub_180450F30 @ 0x180450F30 (sub_180450F30.c)
 *     sub_180451F8C @ 0x180451F8C (sub_180451F8C.c)
 *     sub_180452050 @ 0x180452050 (sub_180452050.c)
 *     sub_180452444 @ 0x180452444 (sub_180452444.c)
 *     sub_180453184 @ 0x180453184 (sub_180453184.c)
 *     sub_180453860 @ 0x180453860 (sub_180453860.c)
 *     sub_180453AF8 @ 0x180453AF8 (sub_180453AF8.c)
 *     sub_180453DFC @ 0x180453DFC (sub_180453DFC.c)
 *     sub_180453EB8 @ 0x180453EB8 (sub_180453EB8.c)
 *     sub_180454A50 @ 0x180454A50 (sub_180454A50.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C2658(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, _QWORD *); // rcx

  *a2 = 0LL;
  v2 = *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 152);
  if ( v2 )
    return (**v2)(v2, &unk_1806210D0, a2);
  else
    return 2147500037LL;
}
