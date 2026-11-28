/*
 * XREFs of ??_ECSoftLandingQueryEntry@@UAEPAXI@Z @ 0x103A3D80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSoftLandingQueryEntry@@UAE@XZ @ 0x103A4A14 (--1CSoftLandingQueryEntry@@UAE@XZ.c)
 */

CSoftLandingQueryEntry *__thiscall CSoftLandingQueryEntry::`vector deleting destructor'(
        CSoftLandingQueryEntry *this,
        char a2)
{
  CSoftLandingQueryEntry::~CSoftLandingQueryEntry(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
