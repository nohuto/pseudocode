/*
 * XREFs of ??_GCAce@@QEAAPEAXI@Z @ 0x1802776E0
 * Callers:
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x180094640 (-_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z.c)
 *     ?CreateInstance@CAce@@SAJPEAU_ACE_HEADER@@PEAPEAV1@@Z @ 0x180094888 (-CreateInstance@CAce@@SAJPEAU_ACE_HEADER@@PEAPEAV1@@Z.c)
 *     ?CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z @ 0x180277A44 (-CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z.c)
 *     ?SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z @ 0x180278DC0 (-SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
HLOCAL *__fastcall CAce::`scalar deleting destructor'(HLOCAL *this)
{
  LocalFree(this[1]);
  LocalFree(this[2]);
  *((_DWORD *)this + 7) &= ~0x80000000;
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
