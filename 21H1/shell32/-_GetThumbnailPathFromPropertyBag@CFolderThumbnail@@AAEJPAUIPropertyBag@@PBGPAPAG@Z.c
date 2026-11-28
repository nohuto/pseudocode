/*
 * XREFs of ?_GetThumbnailPathFromPropertyBag@CFolderThumbnail@@AAEJPAUIPropertyBag@@PBGPAPAG@Z @ 0x69C45631
 * Callers:
 *     ?_GetThumbnails@CFolderThumbnail@@AAEJEAAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x69C456AA (-_GetThumbnails@CFolderThumbnail@@AAEJEAAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShe.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?get_not_null@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QBEPBGXZ @ 0x69950273 (-get_not_null@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GX.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __thiscall CFolderThumbnail::_GetThumbnailPathFromPropertyBag(
        CFolderThumbnail *this,
        struct IPropertyBag *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  const WCHAR **v5; // ecx
  const WCHAR *v6; // edx
  const WCHAR *v7; // ecx
  _WORD *v8; // esi
  int v10; // edx
  const WCHAR **v11; // ecx

  *a4 = 0;
  if ( *((int *)this + 18) >= 120
    && *wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null((const WCHAR **)this + 24) )
  {
    v6 = *v5;
    v7 = *v5;
    v8 = v7 + 1;
    while ( *v7++ )
      ;
    return _AllocStringWorker<CTCoAllocPolicy>(v6, v7 - v8, v7 - v8, (char **)a4);
  }
  if ( *wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null((const WCHAR **)this + 23) )
  {
    v6 = *v11;
    v7 = *v11;
    v8 = v7 + 1;
    while ( *v7++ )
      ;
    return _AllocStringWorker<CTCoAllocPolicy>(v6, v7 - v8, v7 - v8, (char **)a4);
  }
  return v10;
}
