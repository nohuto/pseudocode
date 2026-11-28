/*
 * XREFs of ??1CSoftLandingQueryEntry@@UAE@XZ @ 0x103A4A14
 * Callers:
 *     ??_ECSoftLandingQueryEntry@@UAEPAXI@Z @ 0x103A3D80 (--_ECSoftLandingQueryEntry@@UAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CSoftLandingQueryEntry::~CSoftLandingQueryEntry(CSoftLandingQueryEntry *this)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 5) == 0;
  *(_DWORD *)this = &CSoftLandingQueryEntry::`vftable';
  if ( !v2 )
    CoTaskMemFree(*((LPVOID *)this + 5));
  if ( *((_DWORD *)this + 6) )
    CoTaskMemFree(*((LPVOID *)this + 6));
  if ( *((_DWORD *)this + 7) )
    CoTaskMemFree(*((LPVOID *)this + 7));
  *((_DWORD *)this + 2) = -1073741823;
}
