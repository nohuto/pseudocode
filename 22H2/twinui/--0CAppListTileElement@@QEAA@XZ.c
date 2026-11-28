/*
 * XREFs of ??0CAppListTileElement@@QEAA@XZ @ 0x18000E3D4
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCAppListTileElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180019FD0 (-CreateInstance@-$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V-$StandardCreator@VCAp.c)
 * Callees:
 *     <none>
 */

CAppListTileElement *__fastcall CAppListTileElement::CAppListTileElement(CAppListTileElement *this)
{
  CAppListTileElement *result; // rax

  DirectUI::TouchButton::TouchButton(this);
  *((_DWORD *)this + 92) = -2147024875;
  *((_QWORD *)this + 47) = 0LL;
  *(_QWORD *)this = &CAppListTileElement::`vftable'{for `CElementWithProxy<DirectUI::TouchButton>'};
  *((_QWORD *)this + 48) = &CAppListTileElement::`vftable'{for `IBaseTileElement'};
  result = this;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_WORD *)this + 228) = 0;
  return result;
}
