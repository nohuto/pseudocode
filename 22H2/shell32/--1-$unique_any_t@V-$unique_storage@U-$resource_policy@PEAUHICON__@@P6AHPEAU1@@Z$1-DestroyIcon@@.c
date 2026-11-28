/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18028E138
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x180064FB0 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     _CProperTreeHost::SetupPinnedImageList_::_1_::dtor$2 @ 0x18015F5F8 (_CProperTreeHost--SetupPinnedImageList_--_1_--dtor$2.c)
 *     _CIconCache::ExtractIconW_::_1_::dtor$2 @ 0x1801603D0 (_CIconCache--ExtractIconW_--_1_--dtor$2.c)
 *     _SyncProviderRecycleBinLinks::UpdateLocation_::_1_::dtor$3 @ 0x1801618A7 (_SyncProviderRecycleBinLinks--UpdateLocation_--_1_--dtor$3.c)
 *     _CIconListControl::_AddIconToList_::_1_::dtor$1 @ 0x180310F9B (_CIconListControl--_AddIconToList_--_1_--dtor$1.c)
 *     _CPinPropertyControl::EnsureImageList_::_1_::dtor$2 @ 0x1803E2842 (_CPinPropertyControl--EnsureImageList_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>(
        HICON *a1)
{
  HICON v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return DestroyIcon(v1);
  return result;
}
