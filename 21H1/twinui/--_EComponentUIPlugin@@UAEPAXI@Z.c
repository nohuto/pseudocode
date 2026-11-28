/*
 * XREFs of ??_EComponentUIPlugin@@UAEPAXI@Z @ 0x101EF007
 * Callers:
 *     ??_EComponentUIPlugin@@WBE@AEPAXI@Z @ 0x10158480 (--_EComponentUIPlugin@@WBE@AEPAXI@Z.c)
 * Callees:
 *     ??1ComponentUIPlugin@@UAE@XZ @ 0x101EEE20 (--1ComponentUIPlugin@@UAE@XZ.c)
 */

ComponentUIPlugin *__thiscall ComponentUIPlugin::`vector deleting destructor'(ComponentUIPlugin *this, char a2)
{
  ComponentUIPlugin::~ComponentUIPlugin(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
