/*
 * XREFs of ?IsSafeToDrop@CDefView@@AAEHPAUIDataObject@@H@Z @ 0x69A418B4
 * Callers:
 *     ?DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z @ 0x69A3D877 (-DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z.c)
 *     ?Drop@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A3DDD3 (-Drop@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHIsSafeToDrop@@YGHPAUIDataObject@@HPAUIUnknown@@PBG@Z @ 0x69A44AC9 (-SHIsSafeToDrop@@YGHPAUIDataObject@@HPAUIUnknown@@PBG@Z.c)
 *     ?_GetFileSystemFolderPath@CDefView@@AAEJPAPAGPA_N@Z @ 0x69A4C51D (-_GetFileSystemFolderPath@CDefView@@AAEJPAPAGPA_N@Z.c)
 */

int __thiscall CDefView::IsSafeToDrop(struct IDataObject **this, struct IDataObject *a2, int a3)
{
  int v4; // esi
  unsigned __int16 **v5; // eax
  struct IUnknown *v7; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-2Ch]
  void (__stdcall *v9)(LPVOID); // [esp+10h] [ebp-20h] BYREF
  bool v10; // [esp+17h] [ebp-19h] BYREF
  int v11; // [esp+18h] [ebp-18h] BYREF
  int v12[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v13; // [esp+2Ch] [ebp-4h]

  v12[0] = 0;
  v4 = 1;
  v13 = 0;
  v5 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v12);
  if ( CDefView::_GetFileSystemFolderPath((CDefView *)this, v5, &v10) >= 0 && v10 )
    v4 = SHIsSafeToDrop(this[19], v12[0], v7, v8);
  v13 = -1;
  if ( v12[0] )
  {
    v11 = v12[0];
    v9 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v11);
  }
  return v4;
}
