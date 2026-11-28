/*
 * XREFs of sub_180073EE8 @ 0x180073EE8
 * Callers:
 *     sub_180077768 @ 0x180077768 (sub_180077768.c)
 *     sub_1800CBAB0 @ 0x1800CBAB0 (sub_1800CBAB0.c)
 * Callees:
 *     sub_180074148 @ 0x180074148 (sub_180074148.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180073EE8(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  result = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 416))(
             *(_QWORD *)(a1 + 416),
             &unk_18061E848,
             &v7);
  if ( (int)result >= 0 )
  {
    v3 = v7;
    DirectUI::Element::ForegroundProp();
    sub_180074148(a1, v4, v3, 1LL);
    v5 = v7;
    DirectUI::Element::BackgroundProp();
    sub_180074148(a1, v6, v5, 2LL);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return result;
}
