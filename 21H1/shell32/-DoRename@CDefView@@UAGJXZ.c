/*
 * XREFs of ?DoRename@CDefView@@UAGJXZ @ 0x69A3D6C0
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIDataObject@@@Z @ 0x69A3E4EE (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPL.c)
 *     ?IUnknown_GetSelection@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A40DF3 (-IUnknown_GetSelection@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CDefView::DoRename(struct IUnknown *this)
{
  int v1; // ecx
  IUnknown_vtbl *v2; // edx
  const struct _GUID *v4; // [esp+0h] [ebp-8h]
  void **v5; // [esp+4h] [ebp-4h]

  IUnknown_GetSelection(this + 81, v4, v5);
  Fire_ExplorerTelemetryFromSiteWithDataObject(v1, this[81].__vftable);
  v2 = this[194].__vftable;
  if ( v2 )
    return (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, _DWORD, char *))v2->QueryInterface + 23))(
             *((_DWORD *)v2->QueryInterface + 23),
             v2,
             0,
             ((int)this[112].__vftable & 0x100) != 0 ? (char *)&this[84] : 0);
  else
    return -2147467259;
}
