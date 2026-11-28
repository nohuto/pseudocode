/*
 * XREFs of ??_GPenEventsAdapter@@UAEPAXI@Z @ 0x10352720
 * Callers:
 *     <none>
 * Callees:
 *     ??1PenEventsAdapter@@UAE@XZ @ 0x10352678 (--1PenEventsAdapter@@UAE@XZ.c)
 */

PenEventsAdapter *__thiscall PenEventsAdapter::`scalar deleting destructor'(PenEventsAdapter *this, char a2)
{
  PenEventsAdapter::~PenEventsAdapter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
