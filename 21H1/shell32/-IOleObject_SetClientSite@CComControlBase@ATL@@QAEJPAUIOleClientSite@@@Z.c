/*
 * XREFs of ?IOleObject_SetClientSite@CComControlBase@ATL@@QAEJPAUIOleClientSite@@@Z @ 0x69C80598
 * Callers:
 *     ?SetClientSite@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJPAUIOleClientSite@@@Z @ 0x69C81EF2 (-SetClientSite@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJPAUIOleClientSite@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 */

int __thiscall ATL::CComControlBase::IOleObject_SetClientSite(ATL::CComControlBase *this, struct IOleClientSite *a2)
{
  _DWORD *v3; // ebx
  _DWORD *v4; // edi
  int v5; // ecx

  v3 = (_DWORD *)((char *)this + 16);
  ATL::AtlComPtrAssign((_DWORD *)this + 4, (int)a2);
  v4 = (_DWORD *)((char *)this + 24);
  v5 = *((_DWORD *)this + 6);
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), *((_DWORD *)this + 6));
  *v4 = 0;
  if ( *v3 )
    (**(void (__thiscall ***)(_DWORD, _DWORD, GUID *, _DWORD *))*v3)(**(_DWORD **)*v3, *v3, &IID_IDispatch, v4);
  return 0;
}
