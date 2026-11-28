/*
 * XREFs of ??_GClickNote@@UAEPAXI@Z @ 0x1034A813
 * Callers:
 *     ??_EClickNote@@WBE@AEPAXI@Z @ 0x10160D30 (--_EClickNote@@WBE@AEPAXI@Z.c)
 * Callees:
 *     ??1ClickNote@@UAE@XZ @ 0x1034A60C (--1ClickNote@@UAE@XZ.c)
 */

ClickNote *__thiscall ClickNote::`scalar deleting destructor'(ClickNote *this, char a2)
{
  ClickNote::~ClickNote(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
