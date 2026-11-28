/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_IMAGELIST@@@Z @ 0x18002F534
 * Callers:
 *     ?_InitializeLists@CIconListControl@@AEAAJI@Z @ 0x18002ECAC (-_InitializeLists@CIconListControl@@AEAAJI@Z.c)
 *     ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x18002F4A4 (-_ClearValues@CIconListControl@@AEAAXXZ.c)
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x180310640 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x1803E25C0 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ?OnDPIChanged@CPinPropertyControl@@EEAAJXZ @ 0x1803E2860 (-OnDPIChanged@CPinPropertyControl@@EEAAJXZ.c)
 * Callees:
 *     ImageList_Destroy @ 0x18001EC60 (ImageList_Destroy.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_IMAGELIST *,int (*)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned __int64,0>,_IMAGELIST *,_IMAGELIST *,0,std::nullptr_t>>::reset(
        struct _IMAGELIST **a1,
        struct _IMAGELIST *a2)
{
  struct _IMAGELIST *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    ImageList_Destroy(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
