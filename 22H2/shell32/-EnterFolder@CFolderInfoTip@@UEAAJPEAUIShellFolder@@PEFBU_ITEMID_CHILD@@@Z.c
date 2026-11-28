/*
 * XREFs of ?EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803D74E0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800B7630 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800EDEFC (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?IsPartialPlaceholder@CFolderInfoTip@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803D79C4 (-IsPartialPlaceholder@CFolderInfoTip@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z @ 0x1803D7CA0 (-_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z.c)
 *     ?_CheckEllapsedTime@CFolderInfoTip@@AEAAJXZ @ 0x1803D81B8 (-_CheckEllapsedTime@CFolderInfoTip@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFolderInfoTip::EnterFolder(
        CFolderInfoTip *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  struct IBindCtx *v6; // r8
  unsigned int v8; // r9d
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  if ( CFolderInfoTip::IsPartialPlaceholder(this, a2, a3) )
  {
    *((_BYTE *)this + 64) = 1;
    return 1LL;
  }
  else
  {
    if ( *((_DWORD *)this + 15) == 1 )
    {
      ++*((_DWORD *)this + 12);
      pv = 0LL;
      if ( (unsigned int)SHGetAttributesWithBindCtx(a2, (const ITEMIDLIST *)a3, v6, 0x80000) != 0x80000 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &pv,
          0LL);
        if ( (int)DisplayNameOfAsString(a2, a3, 1u, (unsigned __int16 **)&pv) >= 0 )
          CFolderInfoTip::_BufferInsert(
            (CFolderInfoTip *)((char *)this - 24),
            (unsigned __int16 *)this + 96,
            (unsigned int *)this + 78,
            v8,
            (LPCWSTR)pv,
            *((_DWORD *)this + 12));
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    ++*((_DWORD *)this + 15);
    return CFolderInfoTip::_CheckEllapsedTime((CFolderInfoTip *)((char *)this - 24));
  }
}
