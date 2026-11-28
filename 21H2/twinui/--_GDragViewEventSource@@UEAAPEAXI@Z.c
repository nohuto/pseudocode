/*
 * XREFs of ??_GDragViewEventSource@@UEAAPEAXI@Z @ 0x1801F0D90
 * Callers:
 *     <none>
 * Callees:
 *     ??1DragViewEventSource@@UEAA@XZ @ 0x1801F061C (--1DragViewEventSource@@UEAA@XZ.c)
 */

DragViewEventSource *__fastcall DragViewEventSource::`scalar deleting destructor'(DragViewEventSource *this, char a2)
{
  DragViewEventSource::~DragViewEventSource(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
