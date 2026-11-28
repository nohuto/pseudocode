/*
 * XREFs of ??_EDragViewEventSource@@UAEPAXI@Z @ 0x10230D00
 * Callers:
 *     <none>
 * Callees:
 *     ??1DragViewEventSource@@UAE@XZ @ 0x10230ADC (--1DragViewEventSource@@UAE@XZ.c)
 */

DragViewEventSource *__thiscall DragViewEventSource::`vector deleting destructor'(DragViewEventSource *this, char a2)
{
  DragViewEventSource::~DragViewEventSource(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
