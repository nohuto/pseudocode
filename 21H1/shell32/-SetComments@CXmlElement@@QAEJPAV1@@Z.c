/*
 * XREFs of ?SetComments@CXmlElement@@QAEJPAV1@@Z @ 0x69C4E9A8
 * Callers:
 *     ?AddChildMappedElem@CXmlElement@@QAEJPBUXMLPROP_ITEM@@PAPAV1@@Z @ 0x69C4C3C4 (-AddChildMappedElem@CXmlElement@@QAEJPBUXMLPROP_ITEM@@PAPAV1@@Z.c)
 *     ?AddChildUnmappedElem@CXmlElement@@QAEJPAUIXmlReader@@PAPAV1@@Z @ 0x69C4C43F (-AddChildUnmappedElem@CXmlElement@@QAEJPAUIXmlReader@@PAPAV1@@Z.c)
 *     ?_CreateUnmappedElement@CXPContext@@IAEJPBUXMLPROP_ITEM@@PAUIXmlReader@@IH@Z @ 0x69C4F291 (-_CreateUnmappedElement@CXPContext@@IAEJPBUXMLPROP_ITEM@@PAUIXmlReader@@IH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __thiscall CXmlElement::SetComments(CXmlElement *this, struct CXmlElement *a2)
{
  CXmlElement *v2; // esi
  int *v3; // ebx
  int v4; // ebx
  int v5; // edi
  int v6; // edi
  HDPA v7; // eax
  struct _DPA *v8; // eax
  int v9; // ecx
  void (__thiscall ***v10)(PVOID, int); // ebx
  INT_PTR v12; // [esp-4h] [ebp-1Ch]
  _DWORD *Ptr; // [esp+14h] [ebp-4h]

  v2 = this;
  v3 = (int *)*((_DWORD *)a2 + 3);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  v5 = v4 - 1;
  if ( v4 - 1 >= 0 )
  {
    do
    {
      LODWORD(v12) = v5;
      Ptr = g_pfn_DPA_GetPtr(*((HDPA *)a2 + 3), v12);
      if ( (*(int (__thiscall **)(_DWORD *))(*Ptr + 4))(Ptr) != 1 )
        break;
      if ( Ptr[1] != 8 )
        break;
      --v5;
    }
    while ( v5 >= 0 );
    v2 = this;
  }
  v6 = v5 + 1;
  if ( v6 < v4 )
  {
    if ( *((_DWORD *)v2 + 1) || (v7 = DPA_Create(8), (*((_DWORD *)v2 + 1) = v7) != 0) )
    {
      while ( 1 )
      {
        v8 = (struct _DPA *)*((_DWORD *)a2 + 3);
        v9 = v8 ? *(_DWORD *)v8 : 0;
        if ( v6 >= v9 )
          break;
        v10 = (void (__thiscall ***)(PVOID, int))g_pfn_DPA_DeletePtr(v8, v6);
        if ( DPA_InsertPtr(*((HDPA *)v2 + 1), 0x7FFFFFFF, v10) == -1 )
        {
          if ( v10 )
          {
            (**v10)(v10, 1);
            v2 = this;
          }
        }
      }
    }
  }
  return 0;
}
