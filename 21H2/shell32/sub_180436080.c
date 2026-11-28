/*
 * XREFs of sub_180436080 @ 0x180436080
 * Callers:
 *     sub_180436230 @ 0x180436230 (sub_180436230.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18043700C @ 0x18043700C (sub_18043700C.c)
 */

void __fastcall sub_180436080(__int64 a1)
{
  struct DirectUI::IElementListener *v2; // rdx
  DirectUI::Element *v3; // rcx

  *(_QWORD *)a1 = &off_1805E9720;
  v2 = (struct DirectUI::IElementListener *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = &off_1805E9760;
  if ( *(_BYTE *)(a1 + 97) )
  {
    v3 = *(DirectUI::Element **)(a1 + 72);
    if ( v3 )
      DirectUI::Element::RemoveListener(v3, v2);
  }
  sub_18043700C(*(_QWORD *)(a1 + 80));
  DestroyIcon(*(HICON *)(a1 + 88));
  *(_QWORD *)(a1 + 88) = 0LL;
  sub_180034C18((__int64 *)(a1 + 104));
  *(_QWORD *)a1 = &off_1805BA080;
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
}
