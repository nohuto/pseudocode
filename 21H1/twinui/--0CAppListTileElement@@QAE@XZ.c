/*
 * XREFs of ??0CAppListTileElement@@QAE@XZ @ 0x102B47AC
 * Callers:
 *     ??$CreateAndInit@VCAppListTileElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x102B45F4 (--$CreateAndInit@VCAppListTileElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     <none>
 */

CAppListTileElement *__thiscall CAppListTileElement::CAppListTileElement(CAppListTileElement *this)
{
  DirectUI::TouchButton::TouchButton(this);
  *((_DWORD *)this + 64) = -2147024875;
  *((_DWORD *)this + 65) = 0;
  *((_DWORD *)this + 67) = 0;
  *((_DWORD *)this + 68) = 0;
  *((_DWORD *)this + 69) = 0;
  *((_DWORD *)this + 70) = 0;
  *((_DWORD *)this + 71) = 0;
  *((_DWORD *)this + 72) = 0;
  *((_DWORD *)this + 73) = 0;
  *((_DWORD *)this + 66) = &CAppListTileElement::`vftable'{for `IBaseTileElement'};
  *(_DWORD *)this = &CAppListTileElement::`vftable'{for `CElementWithProxy<DirectUI::TouchButton>'};
  *((_DWORD *)this + 74) = 0;
  *((_WORD *)this + 150) = 0;
  return this;
}
