/*
 * XREFs of ??_GViewInfoAuto@@QAEPAXI@Z @ 0x102CB9BC
 * Callers:
 *     ??$_Resetp@UViewInfoAuto@@@?$shared_ptr@UViewInfoAuto@@@std@@AAEXPAUViewInfoAuto@@@Z @ 0x102C9DF5 (--$_Resetp@UViewInfoAuto@@@-$shared_ptr@UViewInfoAuto@@@std@@AAEXPAUViewInfoAuto@@@Z.c)
 * Callees:
 *     ??1ViewInfoAuto@@QAE@XZ @ 0x102CB26B (--1ViewInfoAuto@@QAE@XZ.c)
 */

ViewInfoAuto *__thiscall ViewInfoAuto::`scalar deleting destructor'(ViewInfoAuto *this, unsigned int a2)
{
  ViewInfoAuto::~ViewInfoAuto(this);
  operator delete(this);
  return this;
}
