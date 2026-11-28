/*
 * XREFs of ??_GCACLMRU@@AEAAPEAXI@Z @ 0x180104CD0
 * Callers:
 *     ?Release@CACLMRU@@UEAAKXZ @ 0x180104E10 (-Release@CACLMRU@@UEAAKXZ.c)
 * Callees:
 *     FreeMRUList @ 0x1800A7A58 (FreeMRUList.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CACLMRU *__fastcall CACLMRU::`scalar deleting destructor'(CACLMRU *this)
{
  HKEY v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CACLMRU::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 1) = &CACLMRU::`vftable'{for `IACList'};
  *((_QWORD *)this + 2) = &CACLMRU::`vftable'{for `IShellACLCustomMRU'};
  *((_QWORD *)this + 3) = &CACLMRU::`vftable'{for `IShellACLCustomMRU2'};
  v2 = (HKEY)*((_QWORD *)this + 5);
  if ( v2 )
    RegCloseKey(v2);
  v3 = *((_QWORD *)this + 8);
  if ( v3 )
    FreeMRUList(v3);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
