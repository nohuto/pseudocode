/*
 * XREFs of ??_GCCscUiComTaskContext@@UEAAPEAXI@Z @ 0x180230420
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CCscUiComTaskContext *__fastcall CCscUiComTaskContext::`scalar deleting destructor'(
        CCscUiComTaskContext *this,
        char a2)
{
  *(_QWORD *)this = &CComTaskContext::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
