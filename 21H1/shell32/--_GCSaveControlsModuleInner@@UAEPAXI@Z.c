/*
 * XREFs of ??_GCSaveControlsModuleInner@@UAEPAXI@Z @ 0x698F9F00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CSaveControlsModuleInner *__thiscall CSaveControlsModuleInner::`scalar deleting destructor'(
        CSaveControlsModuleInner *this,
        char a2)
{
  *(_DWORD *)this = &CSaveControlsModuleInner::`vftable';
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x94);
  return this;
}
