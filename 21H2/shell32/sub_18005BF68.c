/*
 * XREFs of sub_18005BF68 @ 0x18005BF68
 * Callers:
 *     sub_18005BEE0 @ 0x18005BEE0 (sub_18005BEE0.c)
 * Callees:
 *     sub_18005C020 @ 0x18005C020 (sub_18005C020.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005BF68(__int64 a1, struct DirectUI::Element *a2)
{
  __int64 v4; // rax
  HWND v6; // rax
  _BYTE v7[24]; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 == *(struct DirectUI::Element **)(a1 + 144) )
  {
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 168LL))(a2);
  }
  else
  {
    DirectUI::NavReference::Init((DirectUI::NavReference *)v7, a2, 0LL);
    v4 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, __int64, _BYTE *, int))(*(_QWORD *)a2 + 152LL))(
           a2,
           0LL,
           3LL,
           v7,
           3);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 168LL))(v4);
    }
    else
    {
      v6 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 120) + 360LL))(*(_QWORD *)(a1 + 120));
      SetFocus(v6);
    }
  }
  return sub_18005C020(a1);
}
