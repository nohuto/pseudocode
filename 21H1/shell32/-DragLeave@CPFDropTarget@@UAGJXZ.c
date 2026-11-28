/*
 * XREFs of ?DragLeave@CPFDropTarget@@UAGJXZ @ 0x69B11160
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?RemoveDescriptionFromDataObject@@YGXPAUIDataObject@@I@Z @ 0x69A44068 (-RemoveDescriptionFromDataObject@@YGXPAUIDataObject@@I@Z.c)
 */

int __stdcall CPFDropTarget::DragLeave(CPFDropTarget *this)
{
  int v1; // edi
  void *v2; // ecx
  int v3; // ecx
  const void *v5; // [esp+0h] [ebp-14h]
  unsigned int v6; // [esp+4h] [ebp-10h]
  struct IDataObject v7; // [esp+Ch] [ebp-8h] BYREF

  v1 = -2147467259;
  v2 = (void *)*((_DWORD *)this + 4);
  if ( v2 )
  {
    RemoveDescriptionFromDataObject(v2);
    v7.__vftable = (IDataObject_vtbl *)*((_DWORD *)this + 7);
    DataObj_SetBlob(&v7, 4u, v5, v6);
    SafeRelease<IFolderFilter>((int *)this + 4);
  }
  v3 = *((_DWORD *)this + 2);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 20))(
             *(_DWORD *)(*(_DWORD *)v3 + 20),
             *((_DWORD *)this + 2));
  return v1;
}
