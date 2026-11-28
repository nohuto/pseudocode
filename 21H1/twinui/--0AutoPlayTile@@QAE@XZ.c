/*
 * XREFs of ??0AutoPlayTile@@QAE@XZ @ 0x101CA2F1
 * Callers:
 *     ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YGPAVAutoPlayTile@@XZ @ 0x101CA1A5 (--$HNewAndZero@VAutoPlayTile@@@DirectUI@@YGPAVAutoPlayTile@@XZ.c)
 * Callees:
 *     <none>
 */

AutoPlayTile *__thiscall AutoPlayTile::AutoPlayTile(AutoPlayTile *this)
{
  AutoPlayTile *result; // eax

  DirectUI::TouchButton::TouchButton(this);
  DirectUI::Proxy::Proxy((AutoPlayTile *)((char *)this + 256));
  *(_DWORD *)this = &AutoPlayTile::`vftable'{for `DirectUI::TouchButton'};
  *((_DWORD *)this + 66) = 0;
  *((_DWORD *)this + 67) = 0;
  *((_DWORD *)this + 68) = 0;
  *((_DWORD *)this + 69) = 0;
  *((_DWORD *)this + 70) = 0;
  *((_DWORD *)this + 71) = 0;
  *((_DWORD *)this + 72) = 0;
  *((_DWORD *)this + 73) = 0;
  result = this;
  *((_DWORD *)this + 64) = &AutoPlayTile::`vftable'{for `DirectUI::Proxy'};
  return result;
}
