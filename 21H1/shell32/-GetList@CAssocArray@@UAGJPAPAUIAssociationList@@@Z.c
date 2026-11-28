/*
 * XREFs of ?GetList@CAssocArray@@UAGJPAPAUIAssociationList@@@Z @ 0x69C1B830
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CAssocArray::GetList(CAssocArray *this, struct IAssociationList **a2)
{
  _DWORD **v2; // ecx

  *a2 = 0;
  v2 = (_DWORD **)*((_DWORD *)this + 2);
  if ( v2 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IAssociationList **))**v2)(
             **v2,
             v2,
             &_GUID_b2a6d07f_d84a_4678_ad8a_90a1ee4e9505,
             a2);
  else
    return -2147418113;
}
