/*
 * XREFs of sub_18059F350 @ 0x18059F350
 * Callers:
 *     <none>
 * Callees:
 *     sub_180028AB8 @ 0x180028AB8 (sub_180028AB8.c)
 *     sub_180028BD0 @ 0x180028BD0 (sub_180028BD0.c)
 *     sub_180028F50 @ 0x180028F50 (sub_180028F50.c)
 */

__int64 __fastcall sub_18059F350(__int64 a1)
{
  const wchar_t *v2; // rax
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  char v7; // dl

  v2 = sub_180028F50(a1, *(_DWORD *)(a1 + 32));
  v3 = StrToID(v2);
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 248), v3);
  v5 = sub_180028BD0((__int64)Descendent);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + 208);
    if ( v6 )
      v7 = *(_BYTE *)(v6 + 304);
    else
      v7 = 0;
    if ( v7 )
      sub_180028AB8(v5, 2u);
  }
  return 0LL;
}
