/*
 * XREFs of ??_GPenSignalSourceAdapter@@UEAAPEAXI@Z @ 0x18035E2F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1PenSignalSourceAdapter@@UEAA@XZ @ 0x18035E24C (--1PenSignalSourceAdapter@@UEAA@XZ.c)
 */

PenSignalSourceAdapter *__fastcall PenSignalSourceAdapter::`scalar deleting destructor'(
        PenSignalSourceAdapter *this,
        char a2)
{
  PenSignalSourceAdapter::~PenSignalSourceAdapter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
