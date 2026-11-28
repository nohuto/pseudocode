/*
 * XREFs of sub_180337154 @ 0x180337154
 * Callers:
 *     sub_180327B40 @ 0x180327B40 (sub_180327B40.c)
 *     sub_180327C00 @ 0x180327C00 (sub_180327C00.c)
 * Callees:
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18032CCE0 @ 0x18032CCE0 (sub_18032CCE0.c)
 *     sub_18032D58C @ 0x18032D58C (sub_18032D58C.c)
 *     sub_180330AE0 @ 0x180330AE0 (sub_180330AE0.c)
 *     sub_180330B5C @ 0x180330B5C (sub_180330B5C.c)
 *     sub_180331D10 @ 0x180331D10 (sub_180331D10.c)
 *     sub_180335820 @ 0x180335820 (sub_180335820.c)
 *     sub_180336FB8 @ 0x180336FB8 (sub_180336FB8.c)
 *     sub_18033A740 @ 0x18033A740 (sub_18033A740.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180337154(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  int v4; // [rsp+20h] [rbp-28h] BYREF
  DirectUI::Element *v5; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF

  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 72LL))(a2, &v4) >= 0 )
    sub_180336FB8(a1, v4);
  v5 = *(DirectUI::Element **)(a1 + 232);
  v6 = 0;
  DirectUI::Element::StartDefer(v5, &v6);
  if ( (unsigned int)sub_180331D10(a1, 1) )
  {
    sub_180330AE0(a1, v3);
    sub_180335820(a1);
    sub_18032D58C(a1);
    sub_180330B5C(a1);
    sub_18032CCE0(a1 + 56);
  }
  sub_18033A740(a1);
  sub_1800D30DC((__int64)&v5);
}
