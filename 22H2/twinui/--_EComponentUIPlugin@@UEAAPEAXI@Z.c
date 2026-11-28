/*
 * XREFs of ??_EComponentUIPlugin@@UEAAPEAXI@Z @ 0x180199964
 * Callers:
 *     ??_EComponentUIPlugin@@WCI@EAAPEAXI@Z @ 0x1800E9F00 (--_EComponentUIPlugin@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1ComponentUIPlugin@@UEAA@XZ @ 0x1801993B4 (--1ComponentUIPlugin@@UEAA@XZ.c)
 */

ComponentUIPlugin *__fastcall ComponentUIPlugin::`vector deleting destructor'(ComponentUIPlugin *this, char a2)
{
  ComponentUIPlugin::~ComponentUIPlugin(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
