/*
 * XREFs of sub_1801DD1EC @ 0x1801DD1EC
 * Callers:
 *     sub_18003D9D8 @ 0x18003D9D8 (sub_18003D9D8.c)
 *     sub_180042010 @ 0x180042010 (sub_180042010.c)
 *     sub_1800421A8 @ 0x1800421A8 (sub_1800421A8.c)
 *     sub_18004291C @ 0x18004291C (sub_18004291C.c)
 *     sub_1800C8CA0 @ 0x1800C8CA0 (sub_1800C8CA0.c)
 *     sub_1800C9AB0 @ 0x1800C9AB0 (sub_1800C9AB0.c)
 *     sub_1800C9D88 @ 0x1800C9D88 (sub_1800C9D88.c)
 *     sub_1800CA27C @ 0x1800CA27C (sub_1800CA27C.c)
 *     sub_1800CA71C @ 0x1800CA71C (sub_1800CA71C.c)
 *     sub_1800DC710 @ 0x1800DC710 (sub_1800DC710.c)
 *     sub_1801464AC @ 0x1801464AC (sub_1801464AC.c)
 *     sub_1801482C8 @ 0x1801482C8 (sub_1801482C8.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_21 @ 0x180162A0E (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_21.c)
 *     sub_1801646A3 @ 0x1801646A3 (sub_1801646A3.c)
 *     sub_1801DEC04 @ 0x1801DEC04 (sub_1801DEC04.c)
 *     sub_1801FFDDC @ 0x1801FFDDC (sub_1801FFDDC.c)
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_26 @ 0x1801FFF09 (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_26.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801DD1EC(__int64 a1)
{
  if ( !*(_BYTE *)a1 )
    SetLastError(*(_DWORD *)(a1 + 4));
}
