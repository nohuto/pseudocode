/*
 * XREFs of ??1CDefaultProgramsMatches@@QEAA@XZ @ 0x180013540
 * Callers:
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x1800133B8 (--1CEnumHandlers@@AEAA@XZ.c)
 *     _CEnumHandlers::CEnumHandlers_::_1_::dtor$1 @ 0x180161432 (_CEnumHandlers--CEnumHandlers_--_1_--dtor$1.c)
 *     _CEnumHandlers::CEnumHandlers_::_1_::dtor$2 @ 0x180161448 (_CEnumHandlers--CEnumHandlers_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefaultProgramsMatches::~CDefaultProgramsMatches(LPVOID *this)
{
  HKEY v2; // rcx

  CoTaskMemFree(*this);
  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
  v2 = (HKEY)this[5];
  if ( v2 )
  {
    RegCloseKey(v2);
    this[5] = 0LL;
  }
}
