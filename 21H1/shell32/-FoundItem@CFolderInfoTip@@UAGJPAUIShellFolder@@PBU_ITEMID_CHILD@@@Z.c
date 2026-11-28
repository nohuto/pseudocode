/*
 * XREFs of ?FoundItem@CFolderInfoTip@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69BA87B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x698AA5B1 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetUInt64Property@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PA_K@Z @ 0x69A29F7D (-GetUInt64Property@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PA_K@Z.c)
 *     ?_BufferInsert@CFolderInfoTip@@AAEJPAGPAIIPBGI@Z @ 0x69BA8D85 (-_BufferInsert@CFolderInfoTip@@AAEJPAGPAIIPBGI@Z.c)
 *     ?_CheckEllapsedTime@CFolderInfoTip@@AAEJXZ @ 0x69BA91C6 (-_CheckEllapsedTime@CFolderInfoTip@@AAEJXZ.c)
 */

int __thiscall CFolderInfoTip::FoundItem(
        struct IShellFolder *ecx0,
        CFolderInfoTip *this,
        struct IShellFolder *a3,
        const ITEMIDLIST *a4)
{
  LPWSTR *v4; // eax
  struct IShellFolder2 *v5; // ecx
  bool v6; // cf
  const struct _tagpropertykey *v8; // [esp+0h] [ebp-3Ch]
  unsigned int *v9; // [esp+4h] [ebp-38h]
  void (__stdcall *v10)(LPVOID); // [esp+14h] [ebp-28h] BYREF
  void *v11; // [esp+18h] [ebp-24h] BYREF
  struct IBindCtx v12; // [esp+1Ch] [ebp-20h] BYREF
  ULONGLONG pullRet; // [esp+20h] [ebp-1Ch] BYREF
  unsigned __int16 *v14; // [esp+28h] [ebp-14h] BYREF
  int v15; // [esp+38h] [ebp-4h]

  ++*((_DWORD *)this + 8);
  if ( *((_DWORD *)this + 10) == 1 )
  {
    v14 = 0;
    v15 = 0;
    v12.__vftable = 0;
    _GetAttributesFromFolderAndIDList(a4, a3, ecx0, (IShellFolder *)0x80000, &v12, (unsigned int)v8, v9);
    if ( v12.__vftable != (IBindCtx_vtbl *)0x80000 )
    {
      v4 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v14);
      if ( DisplayNameOfAsString(a4, a3, (struct IShellFolder *)1, v4, (unsigned int)v8, (unsigned __int16 **)v9) >= 0 )
        CFolderInfoTip::_BufferInsert(
          (CFolderInfoTip *)((char *)this - 12),
          (unsigned __int16 *)this + 23,
          (unsigned int *)this + 42,
          (unsigned int)this - 12,
          v14,
          *((_DWORD *)this + 8));
    }
    v15 = -1;
    if ( v14 )
    {
      v12.__vftable = (IBindCtx_vtbl *)v14;
      v10 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v12);
    }
  }
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, const IID *const, void **), struct IShellFolder *, GUID *, void **))a3->lpVtbl->QueryInterface)(
         a3->lpVtbl->QueryInterface,
         a3,
         &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v11) >= 0 )
  {
    if ( GetUInt64Property((int)a4, (int)v11, v5, &pullRet, v8, (unsigned __int64 *)v9) >= 0 )
    {
      v6 = __CFADD__((_DWORD)pullRet, *((_DWORD *)this + 5));
      *((_DWORD *)this + 5) += pullRet;
      *((_DWORD *)this + 6) += HIDWORD(pullRet) + v6;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
  }
  return CFolderInfoTip::_CheckEllapsedTime((CFolderInfoTip *)((char *)this - 12));
}
