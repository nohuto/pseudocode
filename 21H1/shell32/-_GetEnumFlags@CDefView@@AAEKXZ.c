/*
 * XREFs of ?_GetEnumFlags@CDefView@@AAEKXZ @ 0x69948A3F
 * Callers:
 *     ?_CreateCollectionFactory@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PAPAUIItemCollectionFactory@@@Z @ 0x69948980 (-_CreateCollectionFactory@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PAPAUIItemCol.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIEnumIDList@@@Z @ 0x69A3CD80 (-CreateEnumIDListFromContents@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIEnumIDList@@@Z.c)
 *     ?_AddEnumFlagsCondition@CDefView@@AAEJPAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x69A47B67 (-_AddEnumFlagsCondition@CDefView@@AAEJPAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICond.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 *     ?_GetCommonDialogViewFlags@CDefView@@AAEKXZ @ 0x69948B36 (-_GetCommonDialogViewFlags@CDefView@@AAEKXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDefView::_GetEnumFlags(CDefView *this)
{
  int v2; // ebx
  int v3; // esi
  IUnknown **v4; // ecx
  int (__stdcall *v5)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // edi
  int v6; // eax
  struct IViewSettings *v8; // [esp+0h] [ebp-1Ch]
  unsigned int v9[2]; // [esp+Ch] [ebp-10h] BYREF
  int v10; // [esp+14h] [ebp-8h] BYREF

  v2 = 8 * (*((_DWORD *)this + 113) & 0x10 | 8);
  v3 = v2;
  if ( (*((_BYTE *)this + 452) & 0x10) == 0 && (CDefView::_GetCommonDialogViewFlags(this) & 1) != 0 )
    v3 = v2 | 0x80;
  if ( (IViewSettings_GetFolderFlags(v8) & 0x80u) == 0 )
    v3 |= 0x20u;
  v10 = 0;
  v4 = (IUnknown **)*((_DWORD *)this + 122);
  v9[0] = 128;
  v9[1] = v3;
  if ( v4 )
  {
    v5 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v4)[3].__vftable;
    if ( v5 == CBaseShellFolderViewCB::MessageSFVCB )
      v6 = CBaseShellFolderViewCB::MessageSFVCB(v4, 0x68u, (struct _ITEMIDLIST_ABSOLUTE **)v9, (struct _GUID *)&v10);
    else
      v6 = ((int (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, unsigned int *, int *))v5)(
             v5,
             v4,
             104,
             v9,
             &v10);
  }
  else
  {
    v6 = -2147467263;
  }
  if ( !v6 )
    return ((unsigned __int8)v3 ^ (unsigned __int8)v10) & 0x80 ^ v3;
  return v3;
}
