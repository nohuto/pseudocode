/*
 * XREFs of ?InternalGetSite@CComControlBase@ATL@@QAEJABU_GUID@@PAPAX@Z @ 0x69C80B44
 * Callers:
 *     ?TranslateAcceleratorW@?$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJPAUtagMSG@@@Z @ 0x69C821D0 (-TranslateAcceleratorW@-$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJPAUtagMSG@@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall ATL::CComControlBase::InternalGetSite(ATL::CComControlBase *this, const struct _GUID *a2, void **a3)
{
  _DWORD **v4; // ecx

  if ( !a3 )
    return -2147467261;
  v4 = (_DWORD **)*((_DWORD *)this + 4);
  if ( v4 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v4)(**v4, v4, &IID_IOleControlSite, a3);
  *a3 = 0;
  return -2147467259;
}
