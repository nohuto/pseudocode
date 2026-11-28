/*
 * XREFs of ?EnterFolder@CFolderInfoTip@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69BA86E0
 * Callers:
 *     <none>
 * Callees:
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x698AA5B1 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsPartialPlaceholder@CFolderInfoTip@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69BA8B18 (-IsPartialPlaceholder@CFolderInfoTip@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?_BufferInsert@CFolderInfoTip@@AAEJPAGPAIIPBGI@Z @ 0x69BA8D85 (-_BufferInsert@CFolderInfoTip@@AAEJPAGPAIIPBGI@Z.c)
 *     ?_CheckEllapsedTime@CFolderInfoTip@@AAEJXZ @ 0x69BA91C6 (-_CheckEllapsedTime@CFolderInfoTip@@AAEJXZ.c)
 */

int __thiscall CFolderInfoTip::EnterFolder(
        CFolderInfoTip *ecx0,
        CFolderInfoTip *this,
        struct IShellFolder *psfParent,
        const ITEMIDLIST *a4)
{
  struct IShellFolder *v4; // ecx
  LPWSTR *v6; // eax
  unsigned int v7; // [esp+0h] [ebp-2Ch]
  unsigned int v8; // [esp+0h] [ebp-2Ch]
  unsigned int *v9; // [esp+4h] [ebp-28h]
  unsigned __int16 **v10; // [esp+4h] [ebp-28h]
  void (__stdcall *v11)(LPVOID); // [esp+10h] [ebp-1Ch] BYREF
  struct IBindCtx v12; // [esp+14h] [ebp-18h] BYREF
  unsigned __int16 *v13; // [esp+18h] [ebp-14h] BYREF
  int v14; // [esp+28h] [ebp-4h]

  if ( CFolderInfoTip::IsPartialPlaceholder(ecx0, psfParent, (const struct _ITEMID_CHILD *)a4) )
  {
    *((_BYTE *)this + 44) = 1;
    return 1;
  }
  else
  {
    if ( *((_DWORD *)this + 10) == 1 )
    {
      ++*((_DWORD *)this + 7);
      v13 = 0;
      v14 = 0;
      v12.__vftable = 0;
      _GetAttributesFromFolderAndIDList(a4, psfParent, v4, (IShellFolder *)0x80000, &v12, v7, v9);
      if ( v12.__vftable != (IBindCtx_vtbl *)0x80000 )
      {
        v6 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v13);
        if ( DisplayNameOfAsString(a4, psfParent, (struct IShellFolder *)1, v6, v8, v10) >= 0 )
          CFolderInfoTip::_BufferInsert(
            (CFolderInfoTip *)((char *)this - 12),
            (unsigned __int16 *)this + 86,
            (unsigned int *)this + 73,
            (unsigned int)this - 12,
            v13,
            *((_DWORD *)this + 7));
      }
      v14 = -1;
      if ( v13 )
      {
        v12.__vftable = (IBindCtx_vtbl *)v13;
        v11 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v12);
      }
    }
    ++*((_DWORD *)this + 10);
    return CFolderInfoTip::_CheckEllapsedTime((CFolderInfoTip *)((char *)this - 12));
  }
}
