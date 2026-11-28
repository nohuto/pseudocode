/*
 * XREFs of sub_180492684 @ 0x180492684
 * Callers:
 *     sub_18048F14C @ 0x18048F14C (sub_18048F14C.c)
 *     sub_18049047C @ 0x18049047C (sub_18049047C.c)
 *     sub_180492434 @ 0x180492434 (sub_180492434.c)
 * Callees:
 *     sub_180492E4C @ 0x180492E4C (sub_180492E4C.c)
 */

_UNKNOWN **__fastcall sub_180492684(__int64 a1)
{
  int v2; // esi
  int v3; // esi
  int v4; // ecx
  int v5; // edi
  int v6; // r8d
  _UNKNOWN **result; // rax
  const char *v8; // rdx

  v2 = *(_DWORD *)(a1 + 412) - 1;
  if ( *(_DWORD *)(a1 + 428) != 1 )
    v2 = *(_DWORD *)(a1 + 412);
  v3 = *(_DWORD *)(a1 + 432) * v2;
  DirectUI::Element::SetHeight(*(DirectUI::Element **)(a1 + 336), v3);
  v4 = *(_DWORD *)(a1 + 408);
  if ( *(_DWORD *)(a1 + 428) )
    ++v4;
  v5 = *(_DWORD *)(a1 + 432) * (*(_DWORD *)(a1 + 400) - v4) - v3;
  DirectUI::Element::SetHeight(*(DirectUI::Element **)(a1 + 368), v5);
  result = &off_1806FE008;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
  {
    v8 = " - 1 for offscreen tile";
    if ( *(_DWORD *)(a1 + 428) != 1 )
      v8 = (const char *)&unk_180627730;
    return (_UNKNOWN **)sub_180492E4C(
                          *((_QWORD *)off_1806FE008 + 2),
                          (_DWORD)v8,
                          v6,
                          v3,
                          *(_DWORD *)(a1 + 412),
                          (__int64)v8,
                          *(_DWORD *)(a1 + 432),
                          v5,
                          *(_DWORD *)(a1 + 400),
                          *(_DWORD *)(a1 + 408));
  }
  return result;
}
