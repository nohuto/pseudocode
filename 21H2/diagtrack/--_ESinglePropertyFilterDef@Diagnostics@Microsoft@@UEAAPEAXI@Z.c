/*
 * XREFs of ??_ESinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801166A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801166E0 (--1SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::SinglePropertyFilterDef *__fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::`vector deleting destructor'(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this,
        char a2)
{
  Microsoft::Diagnostics::SinglePropertyFilterDef::~SinglePropertyFilterDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xD8);
  return this;
}
