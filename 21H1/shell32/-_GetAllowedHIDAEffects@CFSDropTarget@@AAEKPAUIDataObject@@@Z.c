/*
 * XREFs of ?_GetAllowedHIDAEffects@CFSDropTarget@@AAEKPAUIDataObject@@@Z @ 0x69C0A0C2
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07A90 (-DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z @ 0x69A2A072 (-IDA_GetChildIDListPtr@@YGPBU_ITEMID_CHILD@@PBU_IDA@@I@Z.c)
 */

int __thiscall CFSDropTarget::_GetAllowedHIDAEffects(CFSDropTarget *this, struct IDataObject *a2)
{
  unsigned int v2; // ebx
  int v3; // edi
  unsigned int *v4; // esi
  int v5; // ecx
  const ITEMIDLIST *ChildIDListPtr; // eax
  struct tagSTGMEDIUM *v8; // [esp+0h] [ebp-24h]
  unsigned int v9; // [esp+0h] [ebp-24h]
  struct _IDA **v10; // [esp+4h] [ebp-20h]
  unsigned int *v11; // [esp+4h] [ebp-20h]
  struct IShellFolder v12; // [esp+Ch] [ebp-18h] BYREF
  void *ppv; // [esp+10h] [ebp-14h] BYREF
  STGMEDIUM v14; // [esp+14h] [ebp-10h] BYREF

  v2 = 0;
  v3 = 4;
  if ( *((_DWORD *)this + 22) )
  {
    _InitClipboardFormats();
    if ( (SHGetItemArrayFromDataObjEx((CIDLDataObj *)a2, &v14, &ppv, v8, v10) & 0x80000000) == 0 )
    {
      v4 = (unsigned int *)ppv;
      if ( SHBindToObject(
             0,
             (LPCITEMIDLIST)((char *)ppv + *((_DWORD *)ppv + 1)),
             0,
             &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             &ppv) >= 0 )
      {
        if ( *v4 )
        {
          do
          {
            if ( (v3 & 7) == 7 )
              break;
            ChildIDListPtr = (const ITEMIDLIST *)IDA_GetChildIDListPtr(v4, v2);
            v12.lpVtbl = 0;
            _GetAttributesFromFolderAndIDList(
              ChildIDListPtr,
              (IShellFolder *)ppv,
              &v12,
              (IShellFolder *)7,
              (struct IBindCtx *)&v12,
              v9,
              v11);
            v3 |= (unsigned int)v12.lpVtbl;
            ++v2;
          }
          while ( v2 < *v4 );
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      ReleaseStgMediumHGLOBAL(v5, &v14);
    }
  }
  return v3;
}
