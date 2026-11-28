/*
 * XREFs of ??_GCDUIHost@@UAEPAXI@Z @ 0x103C01A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CDUIHost *__thiscall CDUIHost::`scalar deleting destructor'(CDUIHost *this, char a2)
{
  *(_DWORD *)this = &CDUIHost::`vftable';
  DirectUI::TouchHWNDElement::~TouchHWNDElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
