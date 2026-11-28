/*
 * XREFs of ?SetSource@CAssocElement@@UAGJPAUIQuerySource@@@Z @ 0x69A6F620
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CAssocElement::SetSource(CAssocElement *this, struct IQuerySource *a2)
{
  if ( *((_DWORD *)this + 3) )
    return -2147418113;
  *((_DWORD *)this + 3) = a2;
  (*(void (__thiscall **)(_DWORD, struct IQuerySource *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  return 0;
}
