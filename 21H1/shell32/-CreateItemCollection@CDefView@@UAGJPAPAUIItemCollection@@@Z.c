/*
 * XREFs of ?CreateItemCollection@CDefView@@UAGJPAPAUIItemCollection@@@Z @ 0x69A3D000
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CreateInitialCollection@CDefView@@AAEJW4UPDATE_FLAGS@@@Z @ 0x6996B0B2 (-_CreateInitialCollection@CDefView@@AAEJW4UPDATE_FLAGS@@@Z.c)
 */

int __stdcall CDefView::CreateItemCollection(CDefView *this, struct IItemCollection **a2)
{
  int InitialCollection; // edi
  struct IItemCollection *v3; // edx

  *((_DWORD *)this + 80) = 1;
  *a2 = 0;
  InitialCollection = CDefView::_CreateInitialCollection((int)this - 216, 1);
  if ( InitialCollection >= 0 )
  {
    v3 = (struct IItemCollection *)*((_DWORD *)this + 143);
    *a2 = v3;
    (*(void (__thiscall **)(_DWORD, struct IItemCollection *))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  }
  return InitialCollection;
}
