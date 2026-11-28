/*
 * XREFs of sub_1804362B0 @ 0x1804362B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ECC48 @ 0x1800ECC48 (sub_1800ECC48.c)
 */

__int64 __fastcall sub_1804362B0(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // edi
  __int64 v4; // rcx
  unsigned int v5; // eax
  DirectUI::Element *v6; // rcx

  v1 = *(_QWORD *)(a1 + 88);
  v2 = 0;
  if ( v1 && *(_BYTE *)(a1 + 97) )
  {
    v4 = *(_QWORD *)(a1 + 80);
    if ( *(_BYTE *)(a1 + 96) )
      *(_QWORD *)(v4 + 2064) = v1;
    else
      *(_QWORD *)(v4 + 2072) = v1;
    v5 = sub_1800ECC48(*(DirectUI::Element **)(a1 + 72), *(HICON *)(a1 + 88));
    v6 = *(DirectUI::Element **)(a1 + 72);
    *(_QWORD *)(a1 + 88) = 0LL;
    v2 = v5;
    DirectUI::Element::RemoveListener(v6, (struct DirectUI::IElementListener *)(a1 + 64));
    *(_BYTE *)(a1 + 97) = 0;
  }
  return v2;
}
