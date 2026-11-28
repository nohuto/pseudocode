/*
 * XREFs of ??_GCXmlElement@@UAEPAXI@Z @ 0x69C4C2C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CXmlElement@@UAE@XZ @ 0x69C4BF1B (--1CXmlElement@@UAE@XZ.c)
 */

CXmlElement *__thiscall CXmlElement::`scalar deleting destructor'(CXmlElement *this, char a2)
{
  CXmlElement::~CXmlElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
