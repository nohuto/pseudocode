/*
 * XREFs of sub_18043F120 @ 0x18043F120
 * Callers:
 *     sub_18043F1B4 @ 0x18043F1B4 (sub_18043F1B4.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180030EA8 @ 0x180030EA8 (sub_180030EA8.c)
 *     sub_18005DD0C @ 0x18005DD0C (sub_18005DD0C.c)
 *     sub_1800D97A0 @ 0x1800D97A0 (sub_1800D97A0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18043F120(__int64 a1, int a2)
{
  int v3; // ebx
  int v4; // edx
  __int64 v5; // rsi

  if ( *(_BYTE *)(a1 + 42) )
  {
    v3 = -2147467263;
    v4 = a2 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        sub_18005DD0C((DirectUI::Element *)(a1 - 384));
        return 0;
      }
    }
    else
    {
      v5 = a1 - 384;
      sub_1800D97A0(a1 - 384);
      sub_180018090((__int64 *)(a1 + 112));
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32));
      if ( v3 >= 0 )
      {
        *(_BYTE *)(a1 + 42) = 0;
        sub_180030EA8(v5);
      }
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
