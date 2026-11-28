/*
 * XREFs of ?_CreateStagingFolderIfNotExist@CCDBurn@@AAEJXZ @ 0x69A2D8F2
 * Callers:
 *     ?_DoDrop@CCDBurn@@AAEJPAUIDataObject@@H@Z @ 0x69A2DC01 (-_DoDrop@CCDBurn@@AAEJPAUIDataObject@@H@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     _GetTargetFromMergedFolderIDList@12 @ 0x69A651A1 (_GetTargetFromMergedFolderIDList@12.c)
 */

int __usercall CCDBurn::_CreateStagingFolderIfNotExist@<eax>(CCDBurn *this@<ecx>, unsigned int a2@<esi>)
{
  int TargetFromMergedFolderIDList; // edi
  const ITEMIDLIST *v3; // esi
  LPCWSTR *v4; // eax
  HRESULT v5; // esi
  int v6; // esi
  const unsigned __int16 *v9; // [esp+0h] [ebp-220h]
  void (__stdcall *v10)(LPVOID); // [esp+4h] [ebp-21Ch] BYREF
  unsigned __int16 *v11; // [esp+8h] [ebp-218h] BYREF
  LPVOID pv; // [esp+Ch] [ebp-214h] BYREF
  unsigned __int16 *v13; // [esp+10h] [ebp-210h] BYREF
  char v14[520]; // [esp+14h] [ebp-20Ch] BYREF

  TargetFromMergedFolderIDList = GetTargetFromMergedFolderIDList(*((_DWORD *)this + 147), &CLSID_StagingFolder, &pv);
  if ( TargetFromMergedFolderIDList >= 0 )
  {
    v3 = (const ITEMIDLIST *)pv;
    *(_WORD *)v14 = 0;
    if ( !pv )
      goto LABEL_9;
    v13 = 0;
    v4 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v13);
    v5 = SHGetPathFromIDListAlloc(v3, v4, 2);
    if ( v5 >= 0 )
      v5 = StringCchCopyW(260, v14, v13, a2, v9);
    v6 = ~v5;
    if ( v13 )
    {
      v11 = v13;
      v10 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
    }
    if ( v6 < 0 )
      STORAGE_SHCreateDirectory(0, v14);
    else
LABEL_9:
      TargetFromMergedFolderIDList = -2147467259;
    CoTaskMemFree(pv);
  }
  return TargetFromMergedFolderIDList;
}
