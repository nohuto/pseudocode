/*
 * XREFs of sub_18048F14C @ 0x18048F14C
 * Callers:
 *     sub_18048BC70 @ 0x18048BC70 (sub_18048BC70.c)
 *     sub_18048F364 @ 0x18048F364 (sub_18048F364.c)
 * Callees:
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18048C50C @ 0x18048C50C (sub_18048C50C.c)
 *     sub_180491FE8 @ 0x180491FE8 (sub_180491FE8.c)
 *     sub_180492684 @ 0x180492684 (sub_180492684.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18048F14C(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+28h] [rbp-20h] BYREF

  if ( *(_DWORD *)(a1 + 428) )
  {
    v4 = a1;
    v5 = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v5);
    if ( *(_DWORD *)(a1 + 428) == 1 )
      v3 = *(_QWORD *)(a1 + 344);
    else
      v3 = *(_QWORD *)(a1 + 360);
    sub_180491FE8(v2, v3, 0LL);
    sub_18048C50C(v3, -1, 0, 0);
    *(_DWORD *)(a1 + 428) = 0;
    sub_180492684(a1);
    sub_1800D30DC((__int64)&v4);
  }
}
