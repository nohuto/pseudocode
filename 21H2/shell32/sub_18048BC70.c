/*
 * XREFs of sub_18048BC70 @ 0x18048BC70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18048F14C @ 0x18048F14C (sub_18048F14C.c)
 *     sub_1805828AC @ 0x1805828AC (sub_1805828AC.c)
 */

void __fastcall sub_18048BC70(__int64 a1, __int64 a2, struct DirectUI::Element *a3)
{
  __int64 v5; // rax
  __int64 v6; // rsi
  int v7; // ebp

  if ( a3 )
  {
    v5 = sub_1805828AC(a3, qword_180705A08);
    v6 = v5;
    if ( v5 )
    {
      v7 = *(_DWORD *)(v5 + 296);
      if ( *(_DWORD *)(a1 + 420) != v7 )
      {
        if ( *(_DWORD *)(a1 + 428) )
          sub_18048F14C(a1);
      }
      *(_DWORD *)(a1 + 420) = v7;
      *(_BYTE *)(a1 + 424) = DirectUI::Element::IsDescendent(*(DirectUI::Element **)(v6 + 208), a3);
    }
  }
}
