/*
 * XREFs of sub_1804B1C88 @ 0x1804B1C88
 * Callers:
 *     sub_1804B4418 @ 0x1804B4418 (sub_1804B4418.c)
 *     sub_1804B44C9 @ 0x1804B44C9 (sub_1804B44C9.c)
 *     sub_1804B44DC @ 0x1804B44DC (sub_1804B44DC.c)
 *     sub_1804B4604 @ 0x1804B4604 (sub_1804B4604.c)
 *     sub_1804B6830 @ 0x1804B6830 (sub_1804B6830.c)
 *     sub_1804B696E @ 0x1804B696E (sub_1804B696E.c)
 *     sub_1804B79B4 @ 0x1804B79B4 (sub_1804B79B4.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_185 @ 0x1804B7B63 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_185.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180053E98 @ 0x180053E98 (sub_180053E98.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1804B1C88(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  _QWORD *v4; // rbx

  sub_180034C40(a1 + 4);
  sub_180034C40(a1 + 5);
  v2 = a1[6];
  a1[6] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180034C18(a1 + 7);
  v4 = (_QWORD *)a1[8];
  if ( v4 )
  {
    if ( v4[2] )
      sub_180053E98((__int64)v4, v3, 0LL, 0LL);
    sub_18011498C(v4);
  }
}
