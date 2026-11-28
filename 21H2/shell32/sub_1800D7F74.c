/*
 * XREFs of sub_1800D7F74 @ 0x1800D7F74
 * Callers:
 *     sub_180020C20 @ 0x180020C20 (sub_180020C20.c)
 *     sub_18006BAF0 @ 0x18006BAF0 (sub_18006BAF0.c)
 *     sub_1800D76A0 @ 0x1800D76A0 (sub_1800D76A0.c)
 *     sub_180110D80 @ 0x180110D80 (sub_180110D80.c)
 *     sub_180380730 @ 0x180380730 (sub_180380730.c)
 *     sub_180380B50 @ 0x180380B50 (sub_180380B50.c)
 * Callees:
 *     sub_18006A8A0 @ 0x18006A8A0 (sub_18006A8A0.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     sub_1800D6F7C @ 0x1800D6F7C (sub_1800D6F7C.c)
 *     sub_1800D7DD8 @ 0x1800D7DD8 (sub_1800D7DD8.c)
 *     sub_180106FEC @ 0x180106FEC (sub_180106FEC.c)
 *     sub_180107108 @ 0x180107108 (sub_180107108.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1800D7F74(__int64 a1, unsigned int a2)
{
  int v4; // edi
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v4 = *(_DWORD *)(a1 + 256);
  sub_1800D7DD8(a1);
  if ( *(_DWORD *)(a1 + 256) )
  {
    if ( !v4 )
    {
      KillTimer(*(HWND *)(a1 + 264), 1uLL);
      if ( *(_DWORD *)(a1 + 364) )
      {
        *(_DWORD *)(a1 + 364) = 0;
        sub_180106FEC(a1);
      }
      sub_18006A8A0(a1);
      v5 = a1;
      v6 = 0;
      DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v6);
      DirectUI::Element::SetHeight((DirectUI::Element *)a1, 0);
      DirectUI::Element::SetLayoutPos((DirectUI::Element *)a1, -3);
      sub_1800D30DC((__int64)&v5);
    }
  }
  else
  {
    sub_180107108(a1, a2);
  }
  sub_1800D6F7C((IUnknown **)a1);
}
