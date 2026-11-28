/*
 * XREFs of ??_GCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180145170
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

HSTRING *__fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::`scalar deleting destructor'(
        HSTRING *this,
        char a2)
{
  *this = (HSTRING)&SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::`vftable';
  WindowsDeleteString(this[1]);
  WindowsDeleteString(this[2]);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
