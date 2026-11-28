/*
 * XREFs of ??_GCSearchPageText@@EAEPAXI@Z @ 0x69BFA3F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CSearchPageText@@EAE@XZ @ 0x69BFA36F (--1CSearchPageText@@EAE@XZ.c)
 */

CSearchPageText *__thiscall CSearchPageText::`scalar deleting destructor'(CSearchPageText *this, char a2)
{
  CSearchPageText::~CSearchPageText(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
