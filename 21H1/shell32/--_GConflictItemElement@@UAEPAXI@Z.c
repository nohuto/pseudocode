/*
 * XREFs of ??_GConflictItemElement@@UAEPAXI@Z @ 0x69C30320
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

ConflictItemElement *__thiscall ConflictItemElement::`scalar deleting destructor'(ConflictItemElement *this, char a2)
{
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 34);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
