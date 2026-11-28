/*
 * XREFs of ?DragEnter@CPFDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B11060
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AllowDrop@CPFDropTarget@@AAEHPAUIDataObject@@@Z @ 0x69B1227F (-_AllowDrop@CPFDropTarget@@AAEHPAUIDataObject@@@Z.c)
 *     ?_SubstituteDescriptionOnDataObject@CPFDropTarget@@AAEXKPAUIDataObject@@@Z @ 0x69B12E44 (-_SubstituteDescriptionOnDataObject@CPFDropTarget@@AAEXKPAUIDataObject@@@Z.c)
 */

int __stdcall CPFDropTarget::DragEnter(
        CPFDropTarget *this,
        struct IDataObject *punk,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  IDataObject_vtbl *v5; // esi
  IDataObject_vtbl *v6; // edi
  unsigned int v7; // eax
  int v8; // ecx
  int v9; // eax
  void *v11; // [esp+0h] [ebp-1Ch]
  const void *v12; // [esp+0h] [ebp-1Ch]
  unsigned int v13; // [esp+4h] [ebp-18h]
  unsigned int v14; // [esp+4h] [ebp-18h]
  int v15; // [esp+Ch] [ebp-10h]
  struct IDataObject v16; // [esp+14h] [ebp-8h] BYREF

  v5 = (IDataObject_vtbl *)this;
  v16.__vftable = (IDataObject_vtbl *)this;
  v15 = -2147467259;
  v6 = 0;
  if ( CPFDropTarget::_AllowDrop(this, punk) && GetKeyState(16) >= 0 )
    v7 = 4;
  else
    v7 = 0;
  *a5 = v7;
  IUnknown_Set((IUnknown **)this + 4, punk);
  v8 = *((_DWORD *)this + 2);
  if ( v8 )
  {
    v9 = (*(int (__thiscall **)(_DWORD, int, struct IDataObject *, unsigned int, LONG, LONG, unsigned int *))(*(_DWORD *)v8 + 12))(
           *(_DWORD *)(*(_DWORD *)v8 + 12),
           v8,
           punk,
           a3,
           a4.x,
           a4.y,
           a5);
    v5 = v16.__vftable;
    v15 = v9;
  }
  else
  {
    v9 = -2147467259;
  }
  if ( v5->GetDataHere && v9 >= 0 && (*a5 == 4 || !*a5) )
  {
    CPFDropTarget::_SubstituteDescriptionOnDataObject((CPFDropTarget *)v5, *a5, punk);
    if ( DataObj_GetBlob(word_69D42814, (CIDLDataObj *)punk, &v16, 4u, v11, v13) >= 0 )
      v6 = v16.__vftable;
    v16.__vftable = (IDataObject_vtbl *)4;
    v5->SetData = (HRESULT (__cdecl *)(IDataObject *__hidden, FORMATETC *, STGMEDIUM *, BOOL))v6;
    DataObj_SetBlob(&v16, 4u, v12, v14);
  }
  return v15;
}
