/*
 * XREFs of ??_GCXmlEntity@@UAEPAXI@Z @ 0x69A5C700
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CXmlEntity *__thiscall CXmlEntity::`scalar deleting destructor'(CXmlEntity *this, char a2)
{
  *(_DWORD *)this = &CComTaskContext::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
