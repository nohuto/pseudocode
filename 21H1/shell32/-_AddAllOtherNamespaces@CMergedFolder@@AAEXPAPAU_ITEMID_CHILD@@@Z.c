/*
 * XREFs of ?_AddAllOtherNamespaces@CMergedFolder@@AAEXPAPAU_ITEMID_CHILD@@@Z @ 0x69B65DA7
 * Callers:
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IAEXPAPAU_ITEMID_CHILD@@@Z @ 0x69B65D80 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IAEXPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAGPAPAUIBindCtx@@@Z @ 0x69A29C6F (-GetRelativeNameAndParseBindCtxFromFolder@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAGPAP.c)
 *     ?ParseDisplayNameChild@@YGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PBGPAKPAPAU_ITEMID_CHILD@@4@Z @ 0x69A43B48 (-ParseDisplayNameChild@@YGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PBGPAKPAPAU_ITEMID_CHILD@@4@.c)
 *     ?_ContainsSrcID@CMergedFolder@@IAEHPBU_ITEMID_CHILD@@I@Z @ 0x69B66337 (-_ContainsSrcID@CMergedFolder@@IAEHPBU_ITEMID_CHILD@@I@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMergedFldrNamespace@@H@Z @ 0x69B677F9 (-_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMerged.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IAEHPBVCMergedFldrNamespace@@0@Z @ 0x69B67B93 (-_ShouldMergeNamespaces@CMergedFolder@@IAEHPBVCMergedFldrNamespace@@0@Z.c)
 *     ?_WrapAddIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z @ 0x69B67DAD (-_WrapAddIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z.c)
 */

void __thiscall CMergedFolder::_AddAllOtherNamespaces(HDPA *this, struct _ITEMID_CHILD **a2)
{
  struct _ITEMID_CHILD *v2; // edx
  unsigned int v4; // edi
  const struct CMergedFldrNamespace *Ptr; // ebx
  CMergedFolder *v6; // ecx
  struct IBindCtx *v7; // ecx
  INT_PTR v8; // [esp-4h] [ebp-28h]
  unsigned __int16 **v9; // [esp+0h] [ebp-24h]
  struct IBindCtx **v10; // [esp+4h] [ebp-20h]
  unsigned int *v11; // [esp+4h] [ebp-20h]
  struct CMergedFldrNamespace *v12; // [esp+Ch] [ebp-18h] BYREF
  HWND v13; // [esp+10h] [ebp-14h] BYREF
  LPVOID pv; // [esp+14h] [ebp-10h] BYREF
  struct _ITEMID_CHILD **v15; // [esp+18h] [ebp-Ch]
  struct IShellFolder *v16; // [esp+1Ch] [ebp-8h] BYREF

  v2 = *a2;
  v15 = a2;
  if ( GetRelativeNameAndParseBindCtxFromFolder(
         (unsigned __int16 *)v2,
         (_DWORD **)this,
         (struct IShellFolder *)&v13,
         (LPBC *)&v16,
         v9,
         v10) >= 0 )
  {
    v4 = 0;
    if ( CMergedFolder::_NamespaceForItem((CMergedFolder *)this, *a2, 0x100u, 0x100u, 0, 0, &v12, 0) >= 0 )
    {
      while ( 1 )
      {
        if ( this[12] )
        {
          LODWORD(v8) = v4;
          Ptr = (const struct CMergedFldrNamespace *)g_pfn_DPA_GetPtr(this[12], v8);
        }
        else
        {
          Ptr = 0;
        }
        if ( !Ptr )
          break;
        if ( CMergedFolder::_ShouldMergeNamespaces((CMergedFolder *)this, Ptr, v12)
          && !CMergedFolder::_ContainsSrcID(v6, *v15, v4)
          && ParseDisplayNameChild(
               0,
               *(_DWORD *)Ptr,
               v16,
               v13,
               v7,
               (unsigned __int16 *)&pv,
               (unsigned int *)v7,
               (struct _ITEMID_CHILD **)HIDWORD(v8),
               v11) >= 0 )
        {
          CMergedFolder::_WrapAddIDList((CMergedFolder *)this, (const struct _ITEMID_CHILD *)pv, v4, 1u, v15);
          CoTaskMemFree(pv);
        }
        ++v4;
      }
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), struct IShellFolder *))v16->lpVtbl->Release)(
      v16->lpVtbl->Release,
      v16);
    CoTaskMemFree(v13);
  }
}
