/*
 * XREFs of ??_GPenSignalSourceAdapter@@UAEPAXI@Z @ 0x10355040
 * Callers:
 *     <none>
 * Callees:
 *     ??1PenSignalSourceAdapter@@UAE@XZ @ 0x10354FAE (--1PenSignalSourceAdapter@@UAE@XZ.c)
 */

PenSignalSourceAdapter *__thiscall PenSignalSourceAdapter::`scalar deleting destructor'(
        PenSignalSourceAdapter *this,
        char a2)
{
  PenSignalSourceAdapter::~PenSignalSourceAdapter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
