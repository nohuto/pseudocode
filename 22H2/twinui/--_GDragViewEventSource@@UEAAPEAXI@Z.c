/*
 * XREFs of ??_GDragViewEventSource@@UEAAPEAXI@Z @ 0x1801EEEC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1DragViewEventSource@@UEAA@XZ @ 0x1801EE74C (--1DragViewEventSource@@UEAA@XZ.c)
 */

DragViewEventSource *__fastcall DragViewEventSource::`scalar deleting destructor'(DragViewEventSource *this, char a2)
{
  DragViewEventSource::~DragViewEventSource(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
