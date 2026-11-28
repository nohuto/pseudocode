/*
 * XREFs of ??_GCAppCrusher@@UEAAPEAXI@Z @ 0x1801481B4
 * Callers:
 *     ??_ECAppCrusher@@WCI@EAAPEAXI@Z @ 0x1800E90A0 (--_ECAppCrusher@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAppCrusher@@UEAA@XZ @ 0x180147990 (--1CAppCrusher@@UEAA@XZ.c)
 */

CAppCrusher *__fastcall CAppCrusher::`scalar deleting destructor'(CAppCrusher *this, char a2)
{
  CAppCrusher::~CAppCrusher(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
