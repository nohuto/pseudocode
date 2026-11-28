/*
 * XREFs of ?IOleObject_GetClientSite@CComControlBase@ATL@@QAEJPAPAUIOleClientSite@@@Z @ 0x69C8055A
 * Callers:
 *     ?GetClientSite@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJPAPAUIOleClientSite@@@Z @ 0x69C7F9A0 (-GetClientSite@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJPAPAUIOleClientSite@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall ATL::CComControlBase::IOleObject_GetClientSite(ATL::CComControlBase *this, struct IOleClientSite **a2)
{
  int v3; // ecx

  if ( !a2 )
    return -2147467261;
  *a2 = (struct IOleClientSite *)*((_DWORD *)this + 4);
  v3 = *((_DWORD *)this + 4);
  if ( !v3 )
    return -2147467259;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  return 0;
}
