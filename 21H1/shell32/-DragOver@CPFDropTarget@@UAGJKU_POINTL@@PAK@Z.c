/*
 * XREFs of ?DragOver@CPFDropTarget@@UAGJKU_POINTL@@PAK@Z @ 0x69B111E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_AllowDrop@CPFDropTarget@@AAEHPAUIDataObject@@@Z @ 0x69B1227F (-_AllowDrop@CPFDropTarget@@AAEHPAUIDataObject@@@Z.c)
 *     ?_SubstituteDescriptionOnDataObject@CPFDropTarget@@AAEXKPAUIDataObject@@@Z @ 0x69B12E44 (-_SubstituteDescriptionOnDataObject@CPFDropTarget@@AAEXKPAUIDataObject@@@Z.c)
 */

int __stdcall CPFDropTarget::DragOver(struct IDataObject **this, unsigned int a2, struct _POINTL a3, unsigned int *a4)
{
  int v4; // esi
  unsigned int *v5; // edi
  struct IDataObject *v6; // ecx

  v4 = -2147467259;
  if ( !CPFDropTarget::_AllowDrop((CPFDropTarget *)this, this[4]) || (a2 & 4) != 0 )
  {
    v5 = a4;
    *a4 = 0;
  }
  else
  {
    v5 = a4;
    if ( *a4 != 4 && *a4 )
      *a4 = 4;
  }
  v6 = this[2];
  if ( v6 )
    v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IDataObject *__hidden, FORMATETC *, STGMEDIUM *), struct IDataObject *, unsigned int, LONG, LONG, unsigned int *))v6->GetDataHere)(
           v6->GetDataHere,
           v6,
           a2,
           a3.x,
           a3.y,
           v5);
  if ( this[4] && v4 >= 0 && (*v5 == 4 || !*v5) )
    CPFDropTarget::_SubstituteDescriptionOnDataObject((CPFDropTarget *)this, *v5, this[4]);
  return v4;
}
