/*
 * XREFs of sub_18032F320 @ 0x18032F320
 * Callers:
 *     sub_18032F42C @ 0x18032F42C (sub_18032F42C.c)
 * Callees:
 *     sub_18032332C @ 0x18032332C (sub_18032332C.c)
 *     sub_180336C54 @ 0x180336C54 (sub_180336C54.c)
 *     sub_18033BDA8 @ 0x18033BDA8 (sub_18033BDA8.c)
 */

__int64 __fastcall sub_18032F320(__int64 a1, unsigned int a2, DirectUI::Element *a3)
{
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v8; // rax
  int v9; // ebx

  v6 = StrToID(L"eltRateChart");
  Descendent = DirectUI::Element::FindDescendent(a3, v6);
  v8 = sub_18032332C((__int64)Descendent);
  v9 = sub_18033BDA8(a2, v8, *(unsigned int *)(a1 + 144), *(_QWORD *)(a1 + 80), a1 + 176);
  if ( v9 >= 0 && *(_BYTE *)(a1 + 160) )
    sub_180336C54(*(_QWORD *)(a1 + 176), *(_BYTE *)(*(_QWORD *)(a1 + 176) + 2021LL) != 0 ? 2 : 0);
  return (unsigned int)v9;
}
